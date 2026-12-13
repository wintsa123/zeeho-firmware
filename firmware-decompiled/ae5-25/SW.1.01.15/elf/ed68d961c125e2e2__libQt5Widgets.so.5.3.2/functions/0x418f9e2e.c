// 功能：QTabBar：添加 Tab。
// 名称：addTab
// 地址：0x418f9e2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::addTab(QString const&) */

void QTabBar::addTab(QString *param_1)

{
  QString *in_r1;

  insertTab((QTabBar *)param_1,-1,in_r1);
  return;
}
