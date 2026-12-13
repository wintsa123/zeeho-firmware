// 功能：BlueToothModuleImpl：读取 LocaleBTAddr。
// 名称：getLocaleBTAddr
// 地址：0x38d34
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::getLocaleBTAddr() */

BlueToothModuleImpl * __thiscall BlueToothModuleImpl::getLocaleBTAddr(BlueToothModuleImpl *this)

{
  BlueToothModuleImpl BVar1;
  int iVar2;
  QDebug *pQVar3;
  BlueToothModuleImpl *pBVar4;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar2 = (**(code **)(*spbluetooth + 0x7c))(spbluetooth,this,6);
  if (iVar2 != 0) {
    local_3c = 1;
    uStack_38 = 0x438;
    local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_30 = "spbt::BTAddr BlueToothModuleImpl::getLocaleBTAddr()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BlueToothModuleImpl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x438);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"BTSrv_getLocalBtAddr error:");
    QDebug::operator<<(pQVar3,iVar2);
    QDebug::~QDebug(aQStack_40);
  }
  BVar1 = this[5];
  iVar2 = 0;
  this[5] = *this;
  *this = BVar1;
  BVar1 = this[1];
  this[1] = this[4];
  this[4] = BVar1;
  BVar1 = this[2];
  this[2] = this[3];
  this[3] = BVar1;
  pBVar4 = this;
  do {
    local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_30 = "spbt::BTAddr BlueToothModuleImpl::getLocaleBTAddr()";
    local_3c = 1;
    uStack_38 = 0x441;
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BlueToothModuleImpl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"getLocaleBTAddr: ");
    QDebug::operator<<(pQVar3,(uint)(byte)*pBVar4);
    iVar2 = iVar2 + 1;
    QDebug::~QDebug(aQStack_40);
    pBVar4 = pBVar4 + 1;
  } while (iVar2 != 6);
  return this;
}
