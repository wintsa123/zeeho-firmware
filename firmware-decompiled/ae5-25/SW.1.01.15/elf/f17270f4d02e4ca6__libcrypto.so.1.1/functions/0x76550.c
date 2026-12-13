// 功能：功能未能确认；可见对 BN_secure_new 的调用。
// 名称：FUN_00076550
// 地址：0x76550
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00076550(int *param_1)

{
  int iVar1;

  iVar1 = BN_secure_new();
  *param_1 = iVar1;
  return iVar1 != 0;
}
