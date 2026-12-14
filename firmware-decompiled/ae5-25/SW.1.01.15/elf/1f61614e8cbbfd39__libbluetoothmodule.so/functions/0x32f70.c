// 功能：申请电话资源：非 CP 通话时按状态位分别申请通话 UI 源(this+0x18 虚表 +0x18)与通话音频源(this+8 虚表 +0x18)，成功后置位；最后按通话状态启用 HFP 或铃声。
// 名称：getPhoneSource
// 地址：0x32f70
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::getPhoneSource() */

void __thiscall BlueToothModule::getPhoneSource(BlueToothModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x201;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::getPhoneSource()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getPhoneSource");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line is ");
  QDebug::operator<<(pQVar1,0x201);
  QDebug::~QDebug(aQStack_28);
  if (this[0xc6] == (BlueToothModule)0x0) {
    if ((this[0xbc] == (BlueToothModule)0x0) && (-1 < (int)((uint)(byte)this[0x3c] << 0x1c))) {
      iVar2 = (**(code **)(**(int **)(this + 0x18) + 0x18))();
      local_24 = 1;
      if (iVar2 == 0) {
        local_20 = 0x214;
        local_1c = "bluetoothmodule.cpp";
        local_18 = "void BlueToothModule::getPhoneSource()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x214);
        QDebug::operator<<(pQVar1,"bt phone [phoneCallUiSource] borrow screen source failed!!! \n");
        QDebug::~QDebug(aQStack_28);
      }
      else {
        local_20 = 0x210;
        local_1c = "bluetoothmodule.cpp";
        local_18 = "void BlueToothModule::getPhoneSource()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
        QDebug::operator<<(pQVar1,
                           "bt phone [phoneCallUiSource] borrow screen source successfully! \n");
        QDebug::~QDebug(aQStack_28);
        this[0x3c] = (BlueToothModule)((byte)this[0x3c] | 8);
        ruleTriggerPhoneNewCall();
      }
    }
    if (-1 < (int)((uint)(byte)this[0x3c] << 0x1d)) {
      iVar2 = (**(code **)(**(int **)(this + 8) + 0x18))();
      local_24 = 1;
      if (iVar2 == 0) {
        local_20 = 0x22c;
        local_1c = "bluetoothmodule.cpp";
        local_18 = "void BlueToothModule::getPhoneSource()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x22c);
        QDebug::operator<<(pQVar1,"bt phone [phoneCallAudioSource] borrow audio source failed!!! \n"
                          );
        QDebug::~QDebug(aQStack_28);
        if (-1 < (int)((uint)(byte)this[0x3c] << 0x1d)) {
          local_24 = 1;
          local_20 = 0x239;
          local_1c = "bluetoothmodule.cpp";
          local_18 = "void BlueToothModule::getPhoneSource()";
          local_14 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
          QDebug::operator<<(pQVar1,
                             "the audio source is not at bt phone.So we can not switch bt phone audio source. \n"
                            );
          goto LAB_00033214;
        }
      }
      else {
        local_20 = 0x229;
        local_1c = "bluetoothmodule.cpp";
        local_18 = "void BlueToothModule::getPhoneSource()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
        QDebug::operator<<(pQVar1,
                           "bt phone [phoneCallAudioSource] borrow audio source successfully! \n");
        QDebug::~QDebug(aQStack_28);
        this[0x3c] = (BlueToothModule)((byte)this[0x3c] | 4);
      }
    }
    if ((*(int *)(this + 0xb4) - 2U < 2) || (*(int *)(this + 0xb8) == 0x501)) {
      enableBtHfp(this,true);
    }
    else if (*(int *)(this + 0xb4) == 1) {
      enableBtRingtone(this,true);
    }
  }
  else {
    local_24 = 1;
    local_20 = 0x204;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::getPhoneSource()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"It is in CP call.So getPhoneSource return. \n");
LAB_00033214:
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
