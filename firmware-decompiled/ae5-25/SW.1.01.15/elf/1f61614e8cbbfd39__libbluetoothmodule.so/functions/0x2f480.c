// 功能：获取远端 HID 设备地址：遍历绑定设备列表，找 BTIMPL_GetHidConnectionState 返回 2 的已连接 HID 设备并取其 6 字节地址，找不到则清零。
// 名称：btGetRemoteHidAddress
// 地址：0x2f480
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetRemoteHidAddress(_BTAddr&) */

void __thiscall BlueToothModule::btGetRemoteHidAddress(BlueToothModule *this,_BTAddr *param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  _BTAddr *p_Var4;
  int iVar5;
  int iVar6;
  _BTAddr *p_Var7;
  void *pvVar8;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x4ef;
  local_34 = "bluetoothmodule.cpp";
  local_30 = "void BlueToothModule::btGetRemoteHidAddress(BtAddr&)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btGetRemoteHidAddress");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4ef);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_40);
  piVar2 = (int *)BlueToothModuleImpl::BTIMPL_GetBondedDeviceList
                            (*(BlueToothModuleImpl **)(this + 0x5c));
  pvVar8 = (void *)0x0;
  iVar5 = piVar2[1];
  for (iVar6 = 0; iVar6 < *piVar2; iVar6 = iVar6 + 1) {
    pvVar8 = (void *)(iVar6 * 0x28 + iVar5);
    iVar3 = BlueToothModuleImpl::BTIMPL_GetHidConnectionState
                      (*(BlueToothModuleImpl **)(this + 0x5c),pvVar8);
    if (iVar3 == 2) break;
  }
  p_Var7 = param_1 + -1;
  local_3c = 1;
  if (iVar6 < *piVar2) {
    local_38 = 0x4fd;
    local_34 = "bluetoothmodule.cpp";
    local_30 = "void BlueToothModule::btGetRemoteHidAddress(BtAddr&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"btGetRemoteHidAddress success.");
    QDebug::~QDebug(aQStack_40);
    p_Var4 = (_BTAddr *)((int)pvVar8 + -1);
    do {
      p_Var4 = p_Var4 + 1;
      p_Var7 = p_Var7 + 1;
      *p_Var7 = *p_Var4;
    } while (p_Var4 != (_BTAddr *)((int)pvVar8 + 5));
  }
  else {
    local_38 = 0x502;
    local_34 = "bluetoothmodule.cpp";
    local_30 = "void BlueToothModule::btGetRemoteHidAddress(BtAddr&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"btGetRemoteHidAddress fail.");
    QDebug::~QDebug(aQStack_40);
    do {
      p_Var7 = p_Var7 + 1;
      *p_Var7 = (_BTAddr)0x0;
    } while (p_Var7 != param_1 + 5);
  }
  return;
}
