// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：EVP_PKEY_up_ref
// 地址：0x10e2d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool EVP_PKEY_up_ref(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 8);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
  return 0 < iVar2;
}
