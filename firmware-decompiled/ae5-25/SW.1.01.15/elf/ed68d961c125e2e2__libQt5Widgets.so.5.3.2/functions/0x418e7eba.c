// 功能：实现 insertMenu：设置、写入或发送数据；调用 QMenu::insertMenu、menuAction、QWidget::insertAction，返回处理结果。
// 名称：insertMenu
// 地址：0x418e7eba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::insertMenu(QAction*, QMenu*) */

QAction * __thiscall QMenu::insertMenu(QMenu *this,QAction *param_1,QMenu *param_2)

{
  QAction *pQVar1;

  pQVar1 = (QAction *)menuAction(param_2);
  QWidget::insertAction((QWidget *)this,param_1,pQVar1);
  return pQVar1;
}
