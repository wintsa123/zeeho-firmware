// 功能：构造 BtPhoneModule 对象。
// 名称：BtPhoneModule
// 地址：0x35584
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000355d6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* BtPhoneModule::BtPhoneModule(BlueToothModule*) */

BtPhoneModule * __thiscall
BtPhoneModule::BtPhoneModule(BtPhoneModule *this,BlueToothModule *param_1)

{
  Connection aCStack_24 [4];
  AutoPrint aAStack_20 [12];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00068a70;
  *(BlueToothModule **)(this + 8) = param_1;
  *(undefined4 *)(this + 0x14) = 0x100;
  *(undefined4 *)(this + 0x18) = 0x100;
  *(undefined4 *)(this + 0x1c) = 0;
  AutoPrint::AutoPrint(aAStack_20,"btphonemodule.cpp","BtPhoneModule");
  clearCallTimeInfo();
  clearCallNumberList();
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined2 *)(this + 0x10) = 0;
  qRegisterMetaType<BtCallEvent>(this,0,1);
  QObject::connect(aCStack_24,*(undefined4 *)(this + 8),
                   "2btCallStatesChange(QByteArray, BtCallEvent)",this,
                   "1btCallStatesSlot(QByteArray, BtCallEvent)",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  AutoPrint::~AutoPrint(aAStack_20);
  return this;
}
