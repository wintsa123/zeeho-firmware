// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41afffb8
// 地址：0x41afffb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afffb8(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;

  *param_1 = 0;
  param_1[1] = 1;
  do {
    ExclusiveAccess(0x41bf8ba4);
    bVar1 = (bool)hasExclusiveAccess(0x41bf8ba4);
  } while (!bVar1);
  iVar2 = DAT_41bf8ba4 + 1;
  param_1[2] = DAT_41bf8ba4;
  DAT_41bf8ba4 = iVar2;
  param_1[3] = 0;
  return;
}
