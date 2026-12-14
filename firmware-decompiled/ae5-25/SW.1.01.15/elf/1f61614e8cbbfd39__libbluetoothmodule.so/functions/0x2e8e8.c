// 功能：BlueToothModule::initial：创建 BlueToothModuleImpl 并保存为 QSharedPointer，初始化电话历史/电话簿/音乐/电话数据，连接槽并启动 1000ms 定时器。
// 名称：initial
// 地址：0x2e8e8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::initial() */

undefined4 __thiscall BlueToothModule::initial(BlueToothModule *this)

{
  QDebug *pQVar1;
  BlueToothModuleImpl *this_00;
  QObject *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x305;
  local_2c = "bluetoothmodule.cpp";
  local_28 = "int BlueToothModule::initial()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initial");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x305);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  this_00 = operator_new(0x9c);
  BlueToothModuleImpl::BlueToothModuleImpl(this_00,(QObject *)0x0);
  pQVar2 = operator_new(0x10);
  *(BlueToothModuleImpl **)(pQVar2 + 0xc) = this_00;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<BlueToothModuleImpl,QtSharedPointer::NormalDeleter>::
       deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_00,0));
  iVar3 = *(int *)(this + 0x60);
  *(BlueToothModuleImpl **)(this + 0x5c) = this_00;
  *(QObject **)(this + 0x60) = pQVar2;
  if (iVar3 != 0) {
    FUN_0002bf72();
  }
  BlueToothModuleImpl::btmodule = this;
  initPhoneHistoryData(this);
  initPhoneBookData(this);
  initBtMusicData(this);
  initBtPhoneData(this);
  local_34 = 1;
  uStack_30 = 0x30d;
  local_2c = "bluetoothmodule.cpp";
  local_28 = "int BlueToothModule::initial()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  QDebug::operator<<(pQVar1,"bluetoothinit success!!");
  QDebug::~QDebug(aQStack_38);
  BlueToothModuleImpl::BlueToothModuleImplinit(*(BlueToothModuleImpl **)(this + 0x5c));
  this[0xbc] = (BlueToothModule)0x0;
  this[0xc4] = (BlueToothModule)0x0;
  local_34 = *(undefined4 *)(this + 0x44);
  *(undefined4 **)(this + 0x44) = &QListData::shared_null;
  QList<_BTAddr>::~QList((QList<_BTAddr> *)&local_34);
  connectSlots();
  uVar4 = QObject::startTimer(this,1000,1);
  *(undefined4 *)(this + 0xc0) = uVar4;
  return 0;
}
