// 功能：功能未能确认；可见对 QPainterPath::isEmpty、QPainter::restore 的调用。
// 名称：FUN_418a939e
// 地址：0x418a939e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a939e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x38) + -1;
  *(int *)(param_1 + 0x38) = iVar1;
  if ((iVar1 == 0) && (iVar1 = QPainterPath::isEmpty(), iVar1 == 0)) {
    QPainter::restore();
    return;
  }
  return;
}
