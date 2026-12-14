// 功能：触发“电话新通话”隐式规则：构造名称 bluetooth、类型 1、值 3 的 ImplicitSource，并通过 ImplicitRuleTrigger::self() 的虚方法触发规则。
// 名称：ruleTriggerPhoneNewCall
// 地址：0x32e54
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::ruleTriggerPhoneNewCall() */

undefined4 BlueToothModule::ruleTriggerPhoneNewCall(void)

{
  QDebug *pQVar1;
  ImplicitSource *pIVar2;
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (undefined4 *)0x1;
  uStack_28 = 0x9fd;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "int BlueToothModule::ruleTriggerPhoneNewCall()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ruleTriggerPhoneNewCall");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9fd);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_34);
  local_34 = 0;
  uStack_30 = 0;
  QString::QString(aQStack_38,"bluetooth");
  local_2c = (undefined4 *)0x0;
  uStack_28 = 0;
  pIVar2 = operator_new(0x14);
  spappframework::ImplicitSource::ImplicitSource
            (pIVar2,aQStack_38,1,3,(QSharedPointer<SysEvent> *)&local_2c);
  QSharedPointer<spappframework::ImplicitSource>::reset
            ((QSharedPointer<spappframework::ImplicitSource> *)&local_34,pIVar2);
  QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)&local_2c);
  QString::~QString(aQStack_38);
  spappframework::ImplicitRuleTrigger::self();
  (**(code **)*local_2c)(local_2c,(QDebug *)&local_34);
  QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
            ((QSharedPointer<spappframework::ImplicitRuleTrigger> *)&local_2c);
  QSharedPointer<spappframework::ImplicitSource>::~QSharedPointer
            ((QSharedPointer<spappframework::ImplicitSource> *)&local_34);
  return 0;
}
