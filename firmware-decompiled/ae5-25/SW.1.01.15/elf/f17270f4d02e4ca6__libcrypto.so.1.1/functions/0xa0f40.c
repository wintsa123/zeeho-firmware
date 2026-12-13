// 功能：功能未能确认；可见对 OPENSSL_LH_new 的调用。
// 名称：FUN_000a0f40
// 地址：0xa0f40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000a0f40(int param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if ((param_1 == 0) || (bVar1 = true, *(int *)(param_1 + 8) != 0)) {
    return bVar1;
  }
  iVar2 = OPENSSL_LH_new(0xa0da1,0xa0d6d);
  *(int *)(param_1 + 8) = iVar2;
  return iVar2 != 0;
}
