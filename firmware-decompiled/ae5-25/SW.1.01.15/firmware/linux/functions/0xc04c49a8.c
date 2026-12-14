// 功能：oom_adj_write：写 /proc/pid/oom_adj；解析至多 12 字节整数，限制取值 -16..15（-17 特例），按 val*1000/17 换算成 oom_score_adj，val==15 特例映射为 1000，最后调用 __set_oom_adj 更新。
// 名称：oom_adj_write
// 地址：0xc04c49a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint oom_adj_write(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  undefined1 auStack_28 [4];
  uint uStack_24;
  undefined1 auStack_1d [13];

  __memzero(auStack_1d,0xd);
  if (0xb < param_3) {
    param_3 = 0xc;
  }
  uVar2 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
    uVar2 = 0;
  }
  cVar3 = '\x01';
  if (uVar2 == 0) {
    uVar2 = arm_copy_from_user(auStack_1d,param_2,param_3);
  }
  else {
    uVar2 = param_3;
  }
  if (uVar2 != 0) {
    __memzero(auStack_1d + (param_3 - uVar2),uVar2);
    return 0xfffffff2;
  }
  uVar1 = strim(auStack_1d);
  uVar2 = kstrtoint(uVar1,0,&uStack_24);
  if (uVar2 == 0) {
    if (uStack_24 + 0x10 < 0x20) {
      cVar3 = 0xe < uStack_24;
      if (uStack_24 == 0xf) {
        uStack_24 = 1000;
        uVar2 = __set_oom_adj(param_1,1000,1);
        goto LAB_c04c4a32;
      }
    }
    else if (uStack_24 != 0xffffffef) {
      return 0xffffffea;
    }
    cVar3 = ((int)(uStack_24 * 1000) >> 0x1e & 1U) != 0;
    uStack_24 = (int)(uStack_24 * 1000) / 0x11;
    uVar2 = __set_oom_adj(param_1,uStack_24,1);
  }
LAB_c04c4a32:
  uVar2 = uVar2 & (int)uVar2 >> 0x20;
  if (cVar3 == '\0') {
    uVar2 = param_3;
  }
  return uVar2;
}
