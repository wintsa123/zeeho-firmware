// 功能：构造 EasyConnectWidget 对象。
// 名称：EasyConnectWidget
// 地址：0x5168c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::EasyConnectWidget(QWidget*, QObject*) */

EasyConnectWidget * __thiscall
EasyConnectWidget::EasyConnectWidget(EasyConnectWidget *this,QWidget *param_1,QObject *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(QObject **)(this + 0x18) = param_2;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 8) = &PTR__EasyConnectWidget_000cdaa4;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined ***)this = &PTR_metaObject_000cd9d4;
  *(undefined4 **)(this + 0x24) = &QArrayData::shared_null;
  local_2c = 1;
  uStack_28 = 0x65;
  local_24 = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_20 = "EasyConnectWidget::EasyConnectWidget(QWidget*, QObject*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"EasyConnectWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x65);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  spappframework::UIManager::getDeskTopRect();
  QWidget::setGeometry((QRect *)this);
  initWidget(this);
  return this;
}
