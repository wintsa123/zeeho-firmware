// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QLabel::QLabel、QString::fromLatin1_helper、QObject::setObjectName、FUN_4186e0ca，使用字符串 "qt_msgbox_label"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41919534
// 地址：0x41919534
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41919534(int param_1,int *param_2,QString *param_3)

{
  QString *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  QDialogButtonBox *pQVar4;
  int iVar5;
  QWidget *this;
  QLabel *pQVar6;
  undefined4 local_2c [2];

  this = *(QWidget **)(param_1 + 4);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,0,0);
  *(QString **)(param_1 + 0x154) = pQVar1;
  local_2c[0] = QString::fromLatin1_helper("qt_msgbox_label",0xf);
  QObject::setObjectName(pQVar1);
  FUN_4186e0ca((Connection *)local_2c);
  pQVar6 = *(QLabel **)(param_1 + 0x154);
  piVar2 = (int *)QWidget::style(this);
  uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x46,0,this,0);
  QLabel::setTextInteractionFlags(pQVar6,uVar3);
  QLabel::setAlignment(*(QLabel **)(param_1 + 0x154),0x81);
  QLabel::setOpenExternalLinks(*(QLabel **)(param_1 + 0x154),true);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,this,0);
  *(QString **)(param_1 + 0x15c) = pQVar1;
  local_2c[0] = QString::fromLatin1_helper("qt_msgboxex_icon_label",0x16);
  QObject::setObjectName(pQVar1);
  FUN_4186e0ca((Connection *)local_2c);
  FUN_418c80a0(*(undefined4 *)(param_1 + 0x15c),0,0);
  pQVar4 = operator_new(0x18);
  QDialogButtonBox::QDialogButtonBox(pQVar4,(QWidget *)0x0);
  *(QDialogButtonBox **)(param_1 + 0x160) = pQVar4;
  local_2c[0] = QString::fromLatin1_helper("qt_msgbox_buttonbox",0x13);
  QObject::setObjectName((QString *)pQVar4);
  FUN_4186e0ca((Connection *)local_2c);
  pQVar4 = *(QDialogButtonBox **)(param_1 + 0x160);
  piVar2 = (int *)QWidget::style(this);
  iVar5 = (**(code **)(*piVar2 + 0x78))(piVar2,0x49,0,this,0);
  QDialogButtonBox::setCenterButtons(pQVar4,iVar5 != 0);
  QObject::connect((Connection *)local_2c,*(undefined4 *)(param_1 + 0x160),
                   "2clicked(QAbstractButton*)",this,"1_q_buttonClicked(QAbstractButton*)",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  FUN_41919248(param_1);
  if ((*(int *)(*param_2 + 4) != 0) || (*(int *)(*(int *)param_3 + 4) != 0)) {
    QMessageBox::setWindowTitle((QString *)this);
    QMessageBox::setText((QMessageBox *)this,param_3);
  }
  QDialog::setModal((QDialog *)this,true);
  *(undefined4 *)(param_1 + 0x158) = 0;
  return;
}
