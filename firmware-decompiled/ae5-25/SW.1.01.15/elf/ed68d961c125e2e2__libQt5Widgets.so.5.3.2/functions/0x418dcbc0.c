// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QApplication::desktop、QDesktopWidget::screenNumber、QDesktopWidget::screen、QWidget::QWidget、QPixmap::QPixmap，操作全局量 PTR_LAB_418dca3c_1_41a2a2f0、PTR_LAB_418dcf98_1_41a2a3c0，读写参数对象字段，返回处理结果。
// 名称：FUN_418dcbc0
// 地址：0x418dcbc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_418dcbc0(QWidget *param_1,QWidget *param_2,undefined4 param_3)

{
  QDesktopWidget *this;
  QDesktopWidget *this_00;
  int iVar1;
  undefined4 uVar2;

  this = (QDesktopWidget *)QApplication::desktop();
  this_00 = (QDesktopWidget *)QApplication::desktop();
  iVar1 = QDesktopWidget::screenNumber(this_00,param_2);
  uVar2 = QDesktopWidget::screen(this,iVar1);
  QWidget::QWidget(param_1,uVar2,param_3);
  *(undefined ***)param_1 = &PTR_LAB_418dca3c_1_41a2a2f0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418dcf98_1_41a2a3c0;
  QPixmap::QPixmap((QPixmap *)(param_1 + 0x18));
  QImage::QImage((QImage *)(param_1 + 0x38));
  QImage::QImage((QImage *)(param_1 + 0x48));
  QImage::QImage((QImage *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  QTimer::QTimer((QTimer *)(param_1 + 0x7c),(QObject *)0x0);
  QWidget::setEnabled(param_1,false);
  QWidget::setAttribute(param_1,9,1);
  FUN_4186e10c(param_1 + 0x68,param_2);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return param_1;
}
