// 功能：功能未能确认；可见对 SCT_get_signature_nid 的调用。
// 名称：FUN_000a4894
// 地址：0xa4894
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4894(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = SCT_get_signature_nid();
  uVar2 = 0;
  if (((iVar1 != 0) && (uVar2 = 0, *(int *)(param_1 + 0x2c) != 0)) &&
     (uVar2 = 0, *(int *)(param_1 + 0x30) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
