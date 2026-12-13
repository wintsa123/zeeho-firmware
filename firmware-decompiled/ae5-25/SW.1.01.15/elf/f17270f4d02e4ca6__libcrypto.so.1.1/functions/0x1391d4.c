// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：RSA_up_ref
// 地址：0x1391d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_up_ref(RSA *r)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = &r->flags;
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
  return (uint)(0 < iVar2);
}
