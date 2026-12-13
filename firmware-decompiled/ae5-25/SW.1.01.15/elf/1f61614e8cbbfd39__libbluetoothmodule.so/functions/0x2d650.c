// 功能：构造 BlueToothModule 对象。
// 名称：BlueToothModule
// 地址：0x2d650
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0002dad8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* BlueToothModule::BlueToothModule() */

BlueToothModule * __thiscall BlueToothModule::BlueToothModule(BlueToothModule *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  DeviceListBluetooth *this_00;
  QObject *pQVar3;
  int iVar4;
  BtPhoneModule *this_01;
  int *piVar5;
  code *pcVar6;
  Connection aCStack_f4 [4];
  Connection aCStack_f0 [4];
  Connection aCStack_ec [4];
  undefined4 *local_e8;
  undefined4 *local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined4 *local_cc;
  int *local_c8 [2];
  QSharedPointer<spappframework::Module> aQStack_c0 [8];
  int local_b8 [2];
  __shared_ptr a_Stack_b0 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_ac [4];
  __shared_ptr a_Stack_a8 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_a4 [4];
  __shared_ptr a_Stack_a0 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_9c [4];
  __shared_ptr a_Stack_98 [4];
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_94 [4];
  int *local_90;
  int local_8c;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  QDebug aQStack_58 [24];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_0006896c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x3d] = (BlueToothModule)0x0;
  *(undefined2 *)(this + 0x3e) = 0;
  *(undefined4 **)(this + 0x30) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (BlueToothModule)0x0;
  *(undefined4 **)(this + 0x44) = &QListData::shared_null;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined2 *)(this + 0xb0) = 0;
  this[0xb2] = (BlueToothModule)0x0;
  this[0xbc] = (BlueToothModule)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  this[0xc5] = (BlueToothModule)0x0;
  *(undefined2 *)(this + 0xc6) = 0x100;
  local_40 = 1;
  uStack_3c = 0x2ae;
  local_38 = "bluetoothmodule.cpp";
  local_34 = "BlueToothModule::BlueToothModule()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BlueToothModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2ae);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_58);
  puVar2 = operator_new(8);
  *puVar2 = &PTR__BtPhoneTransferProgram_000686e0;
  local_e4 = (undefined4 *)0x0;
  local_e8 = puVar2;
  local_e4 = operator_new(0x10);
  local_e4[1] = 1;
  local_e4[2] = 1;
  local_e4[3] = puVar2;
  *local_e4 = &PTR___Sp_counted_ptr_0006874c;
  puVar2 = operator_new(8);
  *puVar2 = &PTR__BtAudioTransferProgram_00068704;
  local_dc = (undefined4 *)0x0;
  local_e0 = puVar2;
  local_dc = operator_new(0x10);
  local_dc[1] = 1;
  local_dc[2] = 1;
  local_dc[3] = puVar2;
  *local_dc = &PTR___Sp_counted_ptr_00068768;
  puVar2 = operator_new(8);
  *puVar2 = &PTR__BtUiTransferProgram_00068728;
  local_d4 = (undefined4 *)0x0;
  local_d8 = puVar2;
  local_d4 = operator_new(0x10);
  local_d4[1] = 1;
  local_d4[2] = 1;
  local_d4[3] = puVar2;
  *local_d4 = &PTR___Sp_counted_ptr_00068784;
  puVar2 = operator_new(8);
  *puVar2 = &PTR__BtScreenTransferProgram_000687d4;
  local_cc = (undefined4 *)0x0;
  local_d0 = puVar2;
  local_cc = operator_new(0x10);
  local_cc[1] = 1;
  local_cc[2] = 1;
  local_cc[3] = puVar2;
  *local_cc = &PTR___Sp_counted_ptr_000687a0;
  this[0xc4] = (BlueToothModule)0x0;
  local_e8[1] = this;
  local_e0[1] = this;
  local_d8[1] = this;
  local_d0[1] = this;
  FUN_0002b2c0(auStack_88,"MainAudio");
  FUN_0002b2c0(auStack_70,"MainAudio");
  FUN_0002b2c0(aQStack_58,"MainScreen");
  FUN_0002b2c0(&local_40,"MainScreen");
  *(undefined4 *)(this + 200) = 0;
  *(undefined2 *)(this + 0xcc) = 0;
  this_00 = operator_new(0x30);
  DeviceListBluetooth::DeviceListBluetooth(this_00,this);
  pQVar3 = operator_new(0x10);
  *(DeviceListBluetooth **)(pQVar3 + 0xc) = this_00;
  *(undefined4 *)pQVar3 = 1;
  *(undefined4 *)(pQVar3 + 4) = 1;
  *(code **)(pQVar3 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<DeviceListBluetooth,QtSharedPointer::NormalDeleter>::
       deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar3,SUB41(this_00,0));
  iVar4 = *(int *)(this + 0x68);
  *(DeviceListBluetooth **)(this + 100) = this_00;
  *(QObject **)(this + 0x68) = pQVar3;
  if (iVar4 != 0) {
    FUN_0002bf72();
  }
  this_01 = operator_new(0x1b0);
  BtPhoneModule::BtPhoneModule(this_01,this);
  pQVar3 = operator_new(0x10);
  *(BtPhoneModule **)(pQVar3 + 0xc) = this_01;
  *(undefined4 *)pQVar3 = 1;
  *(undefined4 *)(pQVar3 + 4) = 1;
  *(code **)(pQVar3 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<BtPhoneModule,QtSharedPointer::NormalDeleter>::deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar3,SUB41(this_01,0));
  iVar4 = *(int *)(this + 0x4c);
  *(BtPhoneModule **)(this + 0x48) = this_01;
  *(QObject **)(this + 0x4c) = pQVar3;
  if (iVar4 != 0) {
    FUN_0002bf72();
  }
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_90 + 4))(a_Stack_b0,local_90,&local_40,&local_d0);
  std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2> *)
             (this + 0x20),a_Stack_b0);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_ac);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_8c);
  (**(code **)(**(int **)(this + 0x20) + 0x24))(*(int **)(this + 0x20),1);
  (**(code **)(**(int **)(this + 0x20) + 0xc))(*(int **)(this + 0x20),"bluetooth");
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_90 + 4))(a_Stack_a8,local_90,aQStack_58,&local_d8);
  std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2> *)
             (this + 0x18),a_Stack_a8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_8c);
  (**(code **)(**(int **)(this + 0x18) + 0x24))(*(int **)(this + 0x18),3);
  (**(code **)(**(int **)(this + 0x18) + 0xc))(*(int **)(this + 0x18),"bluetooth");
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_90 + 4))(a_Stack_a0,local_90,auStack_70,&local_e8);
  std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2> *)(this + 8),
             a_Stack_a0);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_9c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_8c);
  (**(code **)(**(int **)(this + 8) + 0x24))(*(int **)(this + 8),3);
  (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),"bluetooth");
  resourcemanager::ResourceManager::self();
  (**(code **)(*local_90 + 4))(a_Stack_98,local_90,auStack_88,&local_e0);
  std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2> *)
             (this + 0x10),a_Stack_98);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_94);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_8c);
  (**(code **)(**(int **)(this + 0x10) + 0x24))(*(int **)(this + 0x10),1);
  piVar5 = *(int **)(this + 0x10);
  (**(code **)(*piVar5 + 0xc))(piVar5,"bluetooth");
  qRegisterMetaType<BtServiceEvent>(piVar5,0,1);
  spappframework::ModuleManager::self();
  pcVar6 = *(code **)(*local_c8[0] + 0x30);
  QString::QString((QString *)&local_90,"info");
  (*pcVar6)(aQStack_c0,local_c8[0],(QString *)&local_90);
  QString::~QString((QString *)&local_90);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>
            ((QSharedPointer_conflict *)local_b8);
  if (local_b8[0] != 0) {
    InfoModulePlugin::getInfoModule();
    if (local_90 != (int *)0x0) {
      QObject::connect(aCStack_f4,this,"2btserverisReady(bool)");
      QMetaObject::Connection::~Connection(aCStack_f4);
      QObject::connect(aCStack_f0,this,"2btSendPairInfo(unsigned int)",local_90);
      QMetaObject::Connection::~Connection(aCStack_f0);
      QObject::connect(aCStack_ec,this,"2CallRequestInfoSignal()",local_90);
      QMetaObject::Connection::~Connection(aCStack_ec);
    }
    if (local_8c != 0) {
      FUN_0002bf72();
    }
  }
  qRegisterMetaType<BtProfileType>(piVar5,0,1);
  qRegisterMetaType<BtConnState>(piVar5,0,1);
  qRegisterMetaType<BtServiceEvent>(piVar5,0,1);
  qRegisterMetaType<_BleGattRemoteDeviceInfo>(piVar5,0,1);
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)local_b8);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_c0);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_c8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_cc);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_d4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_dc);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_e4);
  return this;
}
