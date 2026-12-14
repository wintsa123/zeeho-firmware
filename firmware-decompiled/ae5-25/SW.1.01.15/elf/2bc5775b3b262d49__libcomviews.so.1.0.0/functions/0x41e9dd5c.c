// 功能：IconGrid 改变单个图标状态：setState 成功时刷新网格布局。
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
