// 功能：QTabBar：添加 Tab。
// 名称：addTab
// 地址：0x418f9df8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::addTab(QIcon const&, QString const&) */

void QTabBar::addTab(QIcon *param_1,QString *param_2)

{
  QString *in_r2;

  insertTab((QTabBar *)param_1,-1,(QIcon *)param_2,in_r2);
  return;
}
