// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_000f56cc
// 地址：0xf56cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f56cc(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + 0x10);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
