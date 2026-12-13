// 功能：EasyConnectModule：显示 Dialog。
// 名称：showDialog
// 地址：0x25d40
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::showDialog(QString) */

void __thiscall EasyConnectModule::showDialog(undefined4 param_1,QString *param_2)

{
  bool bVar1;
  QDebug *pQVar2;
  QTextStream *pQVar3;
  SysEvent *pSVar4;
  ImplicitSource *pIVar5;
  undefined4 *puVar6;
  ImplicitSource *local_48;
  undefined4 *local_44;
  SysEvent *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  int local_34;
  SysEvent *local_30;
  undefined4 *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = (SysEvent *)0x1;
  local_2c = (undefined4 *)0xb5;
  local_28 = "easyconnectmodule.cpp";
  local_24 = "void EasyConnectModule::showDialog(QString)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnectModule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showDialog");
  pQVar3 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar2,'\"');
  pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,param_2);
  QTextStream::operator<<(pQVar3,'\"');
  QDebug::maybeSpace(pQVar2);
  QDebug::~QDebug((QDebug *)&local_38);
  local_48 = (ImplicitSource *)0x0;
  local_44 = (undefined4 *)0x0;
  QVariant::QVariant((QVariant *)&local_30,param_2);
  local_38 = 0;
  local_34 = 0;
  pSVar4 = operator_new(0x30);
  SysEvent::SysEvent(pSVar4,CBKType,0x10,(QVariant *)&local_30,0,(QDebug *)&local_38);
  local_40 = pSVar4;
  local_3c = operator_new(0x10);
  local_3c[3] = pSVar4;
  local_3c[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SysEvent,QtSharedPointer::NormalDeleter>::deleter;
  *local_3c = 1;
  local_3c[1] = 1;
  if (local_34 != 0) {
    FUN_00024cb2();
  }
  QVariant::~QVariant((QVariant *)&local_30);
  QString::QString((QString *)&local_38,"easyconnect");
  local_30 = local_40;
  local_2c = local_3c;
  if (local_3c != (undefined4 *)0x0) {
    FUN_00024b10(&local_2c);
  }
  pIVar5 = operator_new(0x14);
  spappframework::ImplicitSource::ImplicitSource
            (pIVar5,(QDebug *)&local_38,4,0,(QVariant *)&local_30);
  puVar6 = operator_new(0x10);
  puVar6[3] = pIVar5;
  puVar6[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<spappframework::ImplicitSource,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar6 = 1;
  puVar6[1] = 1;
  bVar1 = local_44 != (undefined4 *)0x0;
  local_48 = pIVar5;
  local_44 = puVar6;
  if (bVar1) {
    FUN_00024cb2();
  }
  QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)&local_30);
  QString::~QString((QString *)&local_38);
  spappframework::ImplicitRuleTrigger::self();
  (*(code *)**(undefined4 **)local_30)(local_30,&local_48);
  if (local_2c != (undefined4 *)0x0) {
    FUN_00024cb2();
  }
  QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)&local_40);
  if (local_44 != (undefined4 *)0x0) {
    FUN_00024cb2();
  }
  return;
}
