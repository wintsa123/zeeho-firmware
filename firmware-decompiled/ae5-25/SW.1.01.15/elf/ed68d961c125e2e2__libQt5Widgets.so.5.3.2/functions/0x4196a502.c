// 功能：功能未能确认；可见调用方 QGraphicsScene::setPalette。
// 名称：FUN_4196a502
// 地址：0x4196a502
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a502(int param_1,QPalette *param_2)

{
  int iVar1;

  iVar1 = QPalette::operator==((QPalette *)(param_1 + 0x114),param_2);
  if ((iVar1 == 0) || (*(uint *)(param_1 + 0x118) >> 4 != *(uint *)(param_2 + 4) >> 4)) {
    FUN_4196a482(param_1,param_2);
    return;
  }
  return;
}
