// 功能：不支持设备提示：构造 ComMessage 弹窗并封装为 Notification 事件投递给通知管理器。
// 名称：unsupportedDevicePlugin
// 地址：0x41e982f0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::unsupportedDevicePlugin() */

void BaseControl::unsupportedDevicePlugin(void)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QWidget *pQVar3;
  EventPrivateData *pEVar4;
  QEvent *pQVar5;
  QObject *pQVar6;
  QPointer<QWidget> aQStack_50 [8];
  QSharedPointer<EventPrivateData> aQStack_48 [8];
  QDebug aQStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x205;
  local_30 = "base/basecontrol.cpp";
  local_2c = "void BaseControl::unsupportedDevicePlugin()";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  QDebug::operator<<(pQVar1,"unsupportedDevicePlugin");
  QDebug::~QDebug(aQStack_40);
  local_38 = 0x90;
  uStack_34 = 0x32;
  local_30 = (char *)0x251;
  local_2c = (char *)0x68;
  QMetaObject::tr((char *)aQStack_40,(char *)&staticMetaObject,0x41eaebf0);
  uVar2 = spappframework::UIManager::getUIHerarchy(0);
  pQVar3 = operator_new(0x1c);
  ComMessage::ComMessage((ComMessage *)pQVar3,local_38,uStack_34,local_30,local_2c,aQStack_40,uVar2)
  ;
  QPointer<QWidget>::QPointer(aQStack_50,pQVar3);
  QString::~QString((QString *)aQStack_40);
  QWeakPointer<QObject>::QWeakPointer((QWeakPointer<QObject> *)&local_38,(QWeakPointer *)aQStack_50)
  ;
  pEVar4 = operator_new(0x30);
  spappframework::NotifyEventInfo::NotifyEventInfo
            ((NotifyEventInfo *)pEVar4,4,2,(QWeakPointer<QObject> *)&local_38,2,0);
  QSharedPointer<EventPrivateData>::QSharedPointer(aQStack_48,pEVar4);
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)&local_38);
  QVariant::QVariant((QVariant *)&local_38,0);
  QSharedPointer<EventPrivateData>::QSharedPointer
            ((QSharedPointer<EventPrivateData> *)aQStack_40,(QSharedPointer_conflict *)aQStack_48);
  pQVar5 = operator_new(0x30);
  SysEvent::SysEvent((SysEvent *)pQVar5,NotifyType,0,(QWeakPointer<QObject> *)&local_38,0xffffffff,
                     aQStack_40);
  QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)aQStack_40);
  QVariant::~QVariant((QVariant *)&local_38);
  pQVar6 = (QObject *)spappframework::UIManager::getNotifyManagerObj();
  QCoreApplication::postEvent(pQVar6,pQVar5,0);
  QSharedPointer<EventPrivateData>::~QSharedPointer(aQStack_48);
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)aQStack_50);
  return;
}
