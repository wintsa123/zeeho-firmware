// 功能：QGuiApplication：设置 OverrideCursor。
// 名称：setOverrideCursor
// 地址：0x41ae00f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::setOverrideCursor(QCursor const&) */

void QGuiApplication::setOverrideCursor(QCursor *param_1)

{
  undefined4 *puVar1;
  QCursor *this;

  if (**(uint **)(*(int *)(QCoreApplication::self + 4) + 100) < 2) {
    puVar1 = (undefined4 *)QListData::prepend();
  }
  else {
    puVar1 = (undefined4 *)FUN_41ae4060(*(int *)(QCoreApplication::self + 4) + 100,0,1);
  }
  this = operator_new(4);
  QCursor::QCursor(this,param_1);
  *puVar1 = this;
  FUN_41adf69e(param_1);
  return;
}
