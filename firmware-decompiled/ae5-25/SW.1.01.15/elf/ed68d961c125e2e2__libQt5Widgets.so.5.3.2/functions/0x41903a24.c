// 功能：实现 insertItem：设置、写入或发送数据；调用 QToolBox::insertItem、QObject::connect、QMetaObject::Connection::~Connection、operator_new、QAbstractButton::QAbstractButton，使用字符串 "2destroyed(QObject*)"，并访问全局量 PTR_LAB_4190311c_1_41a2ba84，根据条件分支处理。
// 名称：insertItem
// 地址：0x41903a24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::insertItem(int, QWidget*, QIcon const&, QString const&) */

QWidget * QToolBox::insertItem(int param_1,QWidget *param_2,QIcon *param_3,QString *param_4)

{
  QAbstractButton *this;
  QScrollArea *this_00;
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 local_38;
  QAbstractButton *local_34;
  QScrollArea *local_30;
  QIcon *local_2c;

  if (param_3 == (QIcon *)0x0) {
    return (QWidget *)0xffffffff;
  }
  iVar4 = *(int *)(param_1 + 4);
  QObject::connect((Connection *)&local_34,param_3,"2destroyed(QObject*)",param_1,
                   "1_q_widgetDestroyed(QObject*)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  local_2c = param_3;
  this = operator_new(0x20);
  QAbstractButton::QAbstractButton(this,(QWidget *)param_1);
  this[0x18] = (QAbstractButton)0x0;
  *(undefined ***)this = &PTR_LAB_4190311c_1_41a2ba84;
  *(undefined ***)(this + 8) = &PTR_LAB_41903d50_1_41a2bb60;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  QWidget::setBackgroundRole((QWidget *)this,10);
  local_38 = 0x150000;
  QSizePolicy::setControlType((QSizePolicy *)&local_38,1);
  QWidget::setSizePolicy(this,local_38);
  QWidget::setFocusPolicy((QWidget *)this,0);
  local_34 = this;
  local_38 = QString::fromLatin1_helper("qt_toolbox_toolboxbutton",0x18);
  QObject::setObjectName((QString *)this);
  FUN_4186e0ca((Connection *)&local_38);
  QObject::connect((Connection *)&local_38,local_34,"2clicked()",param_1,"1_q_buttonClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  this_00 = operator_new(0x18);
  QScrollArea::QScrollArea(this_00,(QWidget *)param_1);
  local_30 = this_00;
  QScrollArea::setWidget(this_00,(QWidget *)param_3);
  QScrollArea::setWidgetResizable(local_30,true);
  QWidget::hide((QWidget *)local_30);
  QFrame::setFrameStyle((int)local_30);
  QAbstractButton::setText((QString *)local_34);
  QAbstractButton::setIcon(local_34,(QIcon *)param_4);
  puVar3 = *(uint **)(iVar4 + 0x124);
  iVar1 = iVar4 + 0x124;
  if (((int)param_2 < 0) || ((int)(puVar3[3] - puVar3[2]) <= (int)param_2)) {
    param_2 = (QWidget *)(puVar3[3] - puVar3[2]);
    if (*puVar3 < 2) {
      uVar2 = QListData::append();
    }
    else {
      uVar2 = FUN_41903eb4(iVar1,0x7fffffff,1);
    }
    FUN_419031a8(uVar2,(Connection *)&local_34);
    QBoxLayout::addWidget(*(QBoxLayout **)(iVar4 + 0x128),local_34,0);
    QBoxLayout::addWidget(*(QBoxLayout **)(iVar4 + 0x128),local_30,0);
    if (param_2 != (QWidget *)0x0) goto LAB_41903bb2;
  }
  else {
    if (*puVar3 < 2) {
      uVar2 = QListData::insert(iVar1);
    }
    else {
      uVar2 = FUN_41903eb4(iVar1,param_2,1);
    }
    FUN_419031a8(uVar2,(Connection *)&local_34);
    FUN_41903472(iVar4);
    if ((*(int *)(iVar4 + 300) == 0) ||
       (iVar1 = indexOf((QToolBox *)param_1,*(QWidget **)(*(int *)(iVar4 + 300) + 8)),
       iVar1 < (int)param_2)) goto LAB_41903bb2;
    *(undefined4 *)(iVar4 + 300) = 0;
  }
  setCurrentIndex(param_1);
LAB_41903bb2:
  QWidget::show((QWidget *)local_34);
  FUN_4190331a(iVar4);
  (**(code **)(*(int *)param_1 + 200))(param_1,param_2);
  return param_2;
}
