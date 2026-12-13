// 功能：功能未能确认；可见对 CRYPTO_get_new_dynlockid 的调用。
// 名称：FUN_00011938
// 地址：0x11938
// 组件：libchil.so
// 反编译器：Ghidra 12.2

int FUN_00011938(uint *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = CRYPTO_get_new_dynlockid();
  *param_1 = uVar1;
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
