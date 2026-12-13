// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_00012976
// 地址：0x12976
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

bool FUN_00012976(int *param_1)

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
