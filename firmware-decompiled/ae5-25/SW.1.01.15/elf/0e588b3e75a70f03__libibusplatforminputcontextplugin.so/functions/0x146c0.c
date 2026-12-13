// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_000146c0
// 地址：0x146c0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

bool FUN_000146c0(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (*param_1 == 0) {
    return false;
  }
  if (*param_1 == -1) {
    return true;
  }
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  return iVar2 + -1 != 0;
}
