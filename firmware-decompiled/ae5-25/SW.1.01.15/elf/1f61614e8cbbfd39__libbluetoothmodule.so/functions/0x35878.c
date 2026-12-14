// 功能：过滤进度消息：读取 QByteArray 中的 6 字节号码，非首通时查询进行中通话号码并与两路号码槽比对，命中时返回 1 并复位状态为 0x100，否则返回 0 并置状态 0x104/0x100。
// 名称：filterProgressMessage
// 地址：0x35878
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::filterProgressMessage(QByteArray) */

undefined4 __thiscall BtPhoneModule::filterProgressMessage(BtPhoneModule *this,QByteArray *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  QDebug aQStack_d0 [4];
  undefined4 local_cc;
  undefined2 local_c8;
  AutoPrint aAStack_c4 [8];
  undefined4 local_bc;
  undefined4 local_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  int local_a8;
  undefined1 auStack_a4 [128];

  AutoPrint::AutoPrint(aAStack_c4,"btphonemodule.cpp","filterProgressMessage");
  puVar1 = (undefined4 *)QByteArray::data(param_2);
  local_cc = *puVar1;
  local_c8 = *(undefined2 *)(puVar1 + 1);
  iVar2 = isFirstCall(this);
  if (iVar2 == 0) {
    local_a8 = iVar2;
    memset(auStack_a4,0,0x7c);
    iVar2 = BlueToothModule::btPhoneGetProgressingCallNum(*(_BTAddr **)(this + 8),(char *)&local_cc)
    ;
    local_bc = 1;
    if (iVar2 != 0) {
      local_b8 = 0x6f;
      local_b4 = "btphonemodule.cpp";
      local_b0 = "bool BtPhoneModule::filterProgressMessage(QByteArray)";
      local_ac = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d0,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtPhoneModule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x6f);
      QDebug::operator<<(pQVar3,"btPhoneGetProgressingCallNum call fail.\n");
LAB_00035b16:
      QDebug::~QDebug(aQStack_d0);
      *(undefined4 *)(this + 0x14) = 0x104;
      *(undefined4 *)(this + 0x18) = 0x100;
      uVar4 = 0;
      goto LAB_00035b28;
    }
    local_b8 = 0x75;
    local_b4 = "btphonemodule.cpp";
    local_b0 = "bool BtPhoneModule::filterProgressMessage(QByteArray)";
    local_ac = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d0,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtPhoneModule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"btPhoneGetProgressingCallNum call callNumber");
    QDebug::operator<<(pQVar3,(char *)&local_a8);
    QDebug::~QDebug(aQStack_d0);
    iVar2 = memcmp(this + 0x20,&local_a8,0x80);
    if ((iVar2 == 0) && (*(int *)(this + 0xa0) - 0x102U < 2)) {
      memset(&local_a8,0,0x80);
      iVar2 = BlueToothModule::btPhoneGetHoldCallNum(*(_BTAddr **)(this + 8),(char *)&local_cc);
      local_bc = 1;
      if (iVar2 != 0) {
        local_b8 = 0x7d;
        local_b4 = "btphonemodule.cpp";
        local_b0 = "bool BtPhoneModule::filterProgressMessage(QByteArray)";
        local_ac = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d0,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtPhoneModule]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x7d);
        QDebug::operator<<(pQVar3,"btPhoneGetHoldCallNum call fail.\n");
        goto LAB_00035b16;
      }
      local_b8 = 0x83;
      local_b4 = "btphonemodule.cpp";
      local_b0 = "bool BtPhoneModule::filterProgressMessage(QByteArray)";
      local_ac = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d0,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtPhoneModule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"btPhoneGetHoldCallNum call callNumber");
      QDebug::operator<<(pQVar3,(char *)&local_a8);
      QDebug::~QDebug(aQStack_d0);
      iVar2 = memcmp(this + 0xa8,&local_a8,0x80);
      if (iVar2 == 0) {
        local_bc = 1;
        local_b8 = 0x87;
        local_b4 = "btphonemodule.cpp";
        local_b0 = "bool BtPhoneModule::filterProgressMessage(QByteArray)";
        local_ac = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d0,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtPhoneModule]");
        QDebug::operator<<(pQVar3,"filter the progress message");
LAB_00035bc2:
        uVar4 = 1;
        QDebug::~QDebug(aQStack_d0);
        *(undefined4 *)(this + 0x18) = 0x100;
        goto LAB_00035b28;
      }
    }
    else {
      iVar2 = memcmp(this + 0xa8,&local_a8,0x80);
      if ((iVar2 == 0) && (*(int *)(this + 0x128) - 0x102U < 2)) {
        memset(&local_a8,0,0x80);
        iVar2 = BlueToothModule::btPhoneGetHoldCallNum(*(_BTAddr **)(this + 8),(char *)&local_cc);
        local_bc = 1;
        if (iVar2 != 0) {
          local_b8 = 0x94;
          local_b4 = "btphonemodule.cpp";
          local_b0 = "bool BtPhoneModule::filterProgressMessage(QByteArray)";
          local_ac = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d0,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtPhoneModule]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x94);
          QDebug::operator<<(pQVar3,"btPhoneGetHoldCallNum call fail.\n");
          goto LAB_00035b16;
        }
        local_b8 = 0x9a;
        local_b4 = "btphonemodule.cpp";
        local_b0 = "bool BtPhoneModule::filterProgressMessage(QByteArray)";
        local_ac = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d0,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtPhoneModule]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"btPhoneGetHoldCallNum call callNumber");
        QDebug::operator<<(pQVar3,(char *)&local_a8);
        QDebug::~QDebug(aQStack_d0);
        iVar2 = memcmp(this + 0x20,&local_a8,0x80);
        if (iVar2 == 0) {
          local_bc = 1;
          local_b8 = 0x9e;
          local_b4 = "btphonemodule.cpp";
          local_b0 = "bool BtPhoneModule::filterProgressMessage(QByteArray)";
          local_ac = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d0,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BtPhoneModule]");
          QDebug::operator<<(pQVar3,"filter the progress message");
          goto LAB_00035bc2;
        }
      }
    }
  }
  uVar4 = 0;
  *(undefined4 *)(this + 0x14) = 0x104;
  *(undefined4 *)(this + 0x18) = 0x100;
LAB_00035b28:
  AutoPrint::~AutoPrint(aAStack_c4);
  return uVar4;
}
