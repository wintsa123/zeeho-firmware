// 功能：功能未能确认；可见对 setState、refreshIconGrid 的调用。
// 名称：changeState
// 地址：0x41e9dd5c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::changeState(QString const&, GridWidget::IconState const&) */

bool __thiscall IconGrid::changeState(IconGrid *this,QString *param_1,IconState *param_2)

{
  int iVar1;

  iVar1 = setState(this,param_1,param_2);
  if (iVar1 != 0) {
    refreshIconGrid(this,(QSize *)(this + 0x2c));
  }
  return iVar1 != 0;
}
