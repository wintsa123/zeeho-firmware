// 功能：功能未能确认；可见调用方 QGraphicsWidget::setPalette。
// 名称：FUN_41980918
// 地址：0x41980918
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980918(int param_1,QPalette *param_2)

{
  int iVar1;

  iVar1 = QPalette::operator==((QPalette *)(param_1 + 0xc0),param_2);
  if ((iVar1 == 0) || (*(uint *)(param_1 + 0xc4) >> 4 != *(uint *)(param_2 + 4) >> 4)) {
    FUN_41980872(param_1,param_2);
    return;
  }
  return;
}
