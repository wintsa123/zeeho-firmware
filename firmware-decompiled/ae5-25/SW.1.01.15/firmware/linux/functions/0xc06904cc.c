// 功能：注册 xfrm 输入地址族操作表：写入全局 xfrm_input_afinfo 数组。
// 名称：xfrm_input_register_afinfo
// 地址：0xc06904cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_input_register_afinfo(uint *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  if (param_1 == (uint *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 < 0x2b) {
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    if (*(int *)(*param_1 * 4 + -0x3f7b1de4) == 0) {
      *(uint **)(*param_1 * 4 + -0x3f7b1de4) = param_1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffef;
    }
    __local_bh_enable_ip(0xc06904fe,0x200);
  }
  else {
    uVar1 = 0xffffff9f;
  }
  return uVar1;
}
