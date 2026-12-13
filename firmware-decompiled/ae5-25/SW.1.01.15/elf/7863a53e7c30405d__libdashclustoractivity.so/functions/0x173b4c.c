// 功能：功能未能确认；可见对 QWidget::repaint、QtPrivate::RefCount::ref 的调用。
// 名称：PopMessage
// 地址：0x173b4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::PopMessage(QObject*, QString, void (SetMessageBox::*)()) */

void SetMessageBox::PopMessage
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  CommonMessageBox *pCVar1;
  undefined4 *puVar2;
  QString aQStack_48 [4];
  RefCount *local_44;
  code *local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QWidget::repaint();
  local_38 = (undefined4 *)0x0;
  local_34 = 0x78;
  local_30 = 0x3ff;
  local_2c = 0x21f;
  local_44 = (RefCount *)*param_3;
  QtPrivate::RefCount::ref(local_44);
  QString::QString(aQStack_48,"Alibaba PuHuiTi");
  MakeFont((QFont *)&local_40,aQStack_48,0x1a,0x41);
  pCVar1 = operator_new(0xd4);
  CommonMessageBox::CommonMessageBox
            (pCVar1,local_38,local_34,local_30,local_2c,(QString *)&local_44,(QFont *)&local_40,0x1a
             ,2,param_2);
  QFont::~QFont((QFont *)&local_40);
  QString::~QString(aQStack_48);
  QString::~QString((QString *)&local_44);
  QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_0019f5d9,0);
  local_38 = (undefined4 *)local_40;
  local_40 = (code *)&QArrayData::shared_null;
  QString::operator=((QString *)(pCVar1 + 0xb4),(QString *)&local_38);
  QString::~QString((QString *)&local_38);
  QString::~QString((QString *)&local_40);
  QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_0019a8a5,0);
  local_38 = (undefined4 *)local_40;
  local_40 = (code *)&QArrayData::shared_null;
  QString::operator=((QString *)(pCVar1 + 0xb0),(QString *)&local_38);
  QString::~QString((QString *)&local_38);
  QString::~QString((QString *)&local_40);
  local_34 = param_5;
  local_3c = 0;
  local_40 = CommonMessageBox::btnClicked;
  local_38 = (undefined4 *)param_4;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(SetMessageBox::*)(),QtPrivate::List<>,void>::impl;
  puVar2[2] = local_38;
  puVar2[3] = local_34;
  QObject::connectImpl
            ((QString *)&local_44,pCVar1,(QFont *)&local_40,param_1,(QString *)&local_38,puVar2,0,0,
             CommonMessageBox::staticMetaObject);
  QMetaObject::Connection::~Connection((QString *)&local_44);
  QWidget::show();
  return;
}
