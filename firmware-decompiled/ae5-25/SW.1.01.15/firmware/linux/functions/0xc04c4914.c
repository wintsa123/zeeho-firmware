// 功能：oom_score_adj_write：写 /proc/pid/oom_score_adj；arm_copy_from_user 读取至多 12 字节，strim/kstrtoint 解析，值限定在 -1000..1000 内，否则返回 -EINVAL，随后 __set_oom_adj(file,task,val,0) 应用并返回写入字节数。
// 名称：oom_score_adj_write
// 地址：0xc04c4914
// 组件：Linux
// 反编译器：Ghidra 12.2

uint oom_score_adj_write(undefined4 param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined1 auStack_1d [13];

  __memzero(auStack_1d,0xd);
  if (0xb < param_3) {
    param_3 = 0xc;
  }
  uVar3 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
  bVar1 = uVar3 < param_2 + param_3;
  cVar4 = CARRY4(param_2,param_3) || bVar1;
  if (!CARRY4(param_2,param_3) && !bVar1) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    uVar3 = arm_copy_from_user(auStack_1d,param_2,param_3);
  }
  else {
    uVar3 = param_3;
  }
  if (uVar3 == 0) {
    uVar2 = strim(auStack_1d);
    uVar3 = kstrtoint(uVar2,0,&iStack_24);
    if (uVar3 == 0) {
      cVar4 = 1999 < iStack_24 + 1000U;
      if (2000 < iStack_24 + 1000U) {
        return 0xffffffea;
      }
      uVar3 = __set_oom_adj(param_1,iStack_24,0);
    }
    uVar3 = uVar3 & (int)uVar3 >> 0x20;
    if (cVar4 == '\0') {
      uVar3 = param_3;
    }
  }
  else {
    __memzero(auStack_1d + (param_3 - uVar3),uVar3);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
