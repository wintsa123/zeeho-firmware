// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：xfrm_register_type
// 地址：0xc068d940
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_register_type(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [128];

  if (0x2a < param_2) {
    return 0xffffff9f;
  }
  iVar1 = *(int *)(param_2 * 4 + -0x3f7b1e98);
  if (iVar1 == 0) {
    uVar2 = 0xffffff9f;
  }
  else {
    iVar1 = iVar1 + 0x10;
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    if (*(int *)(iVar1 + (uint)*(byte *)(param_1 + 8) * 4) == 0) {
      *(int *)(iVar1 + (uint)*(byte *)(param_1 + 8) * 4) = param_1;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffef;
    }
    __local_bh_enable_ip(0xc068d974,0x200);
  }
  return uVar2;
}
