// 功能：读取正在通话号码：调用底层查询写入 this+0x60 结构，并把偏移 +0x18 的 128 字节号码拷贝到 param_2。
// 名称：BTPhoneIMPL_getProgressingCallNum
// 地址：0x3d86c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTPhoneIMPL_getProgressingCallNum(void*, char*) */

bool __thiscall
BlueToothModuleImpl::BTPhoneIMPL_getProgressingCallNum
          (BlueToothModuleImpl *this,void *param_1,char *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0xa03;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_getProgressingCallNum(void*, char*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getProgressingCallNum");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa03);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  iVar2 = (**(code **)(*spbluetooth + 0x1a8))(spbluetooth,param_1,*(undefined4 *)(this + 0x60));
  memcpy(param_2,(void *)(*(int *)(this + 0x60) + 0x18),0x80);
  local_34 = 1;
  uStack_30 = 0xa09;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_getProgressingCallNum(void*, char*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getProgressingCallNum  ");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_38);
  if (iVar2 != 0) {
    local_34 = 1;
    uStack_30 = 0xa0e;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 = "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_getProgressingCallNum(void*, char*)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getProgressingCallNum error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_38);
  }
  return iVar2 != 0;
}
