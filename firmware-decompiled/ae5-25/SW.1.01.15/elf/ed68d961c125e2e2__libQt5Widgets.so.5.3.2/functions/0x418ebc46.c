// 功能：实现 exec：处理相关业务逻辑；调用 QMenu::exec、QMenu、FUN_4186e858、QWidget::addActions、FUN_4188acdc，返回处理结果。
// 名称：exec
// 地址：0x418ebc46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::exec(QList<QAction*>, QPoint const&, QAction*, QWidget*) */

undefined4 QMenu::exec(undefined4 param_1,QPoint *param_2,QAction *param_3,QWidget *param_4)

{
  undefined4 uVar1;
  undefined1 auStack_34 [4];
  QMenu aQStack_30 [28];

  QMenu(aQStack_30,param_4);
  FUN_4186e858(auStack_34,param_1);
  QWidget::addActions((QWidget *)aQStack_30,auStack_34);
  FUN_4188acdc(auStack_34);
  uVar1 = exec(aQStack_30,param_2,param_3);
  ~QMenu(aQStack_30);
  return uVar1;
}
