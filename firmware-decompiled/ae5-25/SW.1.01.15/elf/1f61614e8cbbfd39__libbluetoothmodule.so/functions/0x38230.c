// 功能：RFCOMM 事件回调：记录事件日志，收到数据时打印负载并向对端发送 0x8877 应答，失败时记日志。
// 名称：BTRfcommCBK
// 地址：0x38230
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceRfcommCbk::BTRfcommCBK(spbt::_BTAddr*, spbt::BTRfcommEventType, void*) */

void __thiscall
btServiceRfcommCbk::BTRfcommCBK
          (btServiceRfcommCbk *this,undefined4 param_1,int param_3,uint *param_4)

{
  QDebug *pQVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_44 [2];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x311;
  local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_30 =
  "virtual void btServiceRfcommCbk::BTRfcommCBK(spbt::BTAddr*, spbt::BTRfcommEventType, void*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTRfcommCBK");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,": ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTRfcommCBK");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_40);
  if (param_3 == 3) {
    local_3c = 1;
    uStack_38 = 0x319;
    local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_30 =
    "virtual void btServiceRfcommCbk::BTRfcommCBK(spbt::BTAddr*, spbt::BTRfcommEventType, void*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTRfcommCBK");
    QDebug::operator<<(pQVar1,3);
  }
  else if (param_3 == 4) {
    printf("receive Rfcomm(0x%x), data=%d!\n",*param_4,(uint)(ushort)param_4[3]);
    uVar2 = param_4[4];
    for (iVar3 = 0; iVar3 < (int)(uint)(ushort)param_4[3]; iVar3 = iVar3 + 1) {
      local_3c = 1;
      uStack_38 = 0x322;
      local_2c = "default";
      local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_30 =
      "virtual void btServiceRfcommCbk::BTRfcommCBK(spbt::BTAddr*, spbt::BTRfcommEventType, void*)";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buf:");
      QDebug::operator<<(pQVar1,(uint)*(byte *)(uVar2 + iVar3));
      QDebug::~QDebug(aQStack_40);
    }
    local_44[0] = 0x8877;
    iVar3 = (**(code **)(**(int **)(this + 0x14) + 600))
                      (*(int **)(this + 0x14),param_1,*param_4,local_44,2);
    if (iVar3 == 0) {
      return;
    }
    local_3c = 1;
    uStack_38 = 0x326;
    local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_30 =
    "virtual void btServiceRfcommCbk::BTRfcommCBK(spbt::BTAddr*, spbt::BTRfcommEventType, void*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTRfcommCBK");
    QDebug::operator<<(pQVar1,"send data failure");
  }
  else {
    if (param_3 != 2) {
      return;
    }
    local_3c = 1;
    uStack_38 = 0x314;
    local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_30 =
    "virtual void btServiceRfcommCbk::BTRfcommCBK(spbt::BTAddr*, spbt::BTRfcommEventType, void*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTRfcommCBK");
    QDebug::operator<<(pQVar1,2);
  }
  QDebug::~QDebug(aQStack_40);
  return;
}
