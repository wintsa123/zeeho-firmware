// 功能：构造 Upgrade 对象。
// 名称：Upgrade
// 地址：0x1600f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::Upgrade(QRect, QString, QWidget*) */

Upgrade * __thiscall
Upgrade::Upgrade(Upgrade *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  QDebug *pQVar1;
  QDebug aQStack_40 [4];
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)*param_6;
  QtPrivate::RefCount::ref(local_3c);
  BaseDeviceWidget::BaseDeviceWidget
            ((BaseDeviceWidget *)this,param_2,param_3,param_4,param_5,(QString *)&local_3c,param_7);
  QString::~QString((QString *)&local_3c);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined ***)this = &PTR_metaObject_0212f51c;
  *(undefined **)(this + 8) = &DAT_0212f660;
  *(undefined4 *)(this + 0xb0) = 0;
  QTimer::QTimer((QTimer *)(this + 0xb4),(QObject *)0x0);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x1f;
  this[0xcc] = (Upgrade)0x0;
  local_34 = "../Menu/Upgrade/upgrade.cpp";
  local_30 = "Upgrade::Upgrade(QRect, QString, QWidget*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Upgrade");
  QDebug::operator<<(pQVar1,0x1f);
  QDebug::~QDebug(aQStack_40);
  QWidget::setGeometry((QRect *)this);
  return this;
}
