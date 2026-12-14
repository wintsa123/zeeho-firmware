// 功能：通话进行中状态处理：获取进行中号码，非首通时清空不匹配号码槽并置状态 0x101，随后以状态 0x104 更新号码与状态。
// 名称：handle
// 地址：0x35ebc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtCallProgressStatus::handle(BtPhoneModule*) */

void __thiscall BtCallProgressStatus::handle(BtCallProgressStatus *this,BtPhoneModule *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_c0 [4];
  AutoPrint aAStack_bc [8];
  undefined4 local_b4;
  undefined4 uStack_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char local_a0 [132];

  AutoPrint::AutoPrint(aAStack_bc,"btphonemodule.cpp","handle");
  if (param_1 == (BtPhoneModule *)0x0) {
    AutoPrint::point(aAStack_bc,0xda);
  }
  else {
    local_a0[0] = '\0';
    local_a0[1] = '\0';
    local_a0[2] = '\0';
    local_a0[3] = '\0';
    memset(local_a0 + 4,0,0x7c);
    iVar1 = BlueToothModule::btPhoneGetProgressingCallNum
                      (*(_BTAddr **)(param_1 + 8),(char *)(param_1 + 0xc));
    local_b4 = 1;
    uStack_b0 = 0xe0;
    local_ac = "btphonemodule.cpp";
    local_a8 = "virtual void BtCallProgressStatus::handle(BtPhoneModule*)";
    local_a4 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_c0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BtPhoneModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xe0);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"btPhoneGetProgressingCallNum call callNumber");
    QDebug::operator<<(pQVar2,local_a0);
    QDebug::~QDebug(aQStack_c0);
    if (iVar1 == 0) {
      iVar1 = BtPhoneModule::isFirstCall(param_1);
      if (iVar1 == 0) {
        AutoPrint::point(aAStack_bc,0xe7);
        iVar1 = memcmp(param_1 + 0x20,local_a0,0x80);
        if (iVar1 != 0) {
          AutoPrint::point(aAStack_bc,0xeb);
          memset(param_1 + 0x20,0,0x80);
          *(undefined4 *)(param_1 + 0xa0) = 0x101;
        }
        iVar1 = memcmp(param_1 + 0xa8,local_a0,0x80);
        if (iVar1 != 0) {
          AutoPrint::point(aAStack_bc,0xf1);
          memset(param_1 + 0xa8,0,0x80);
          *(undefined4 *)(param_1 + 0x128) = 0x101;
        }
      }
      BtPhoneModule::upDateCallNumberAndStatus(param_1,local_a0,0x104);
    }
    else {
      local_b4 = 1;
      uStack_b0 = 0xe2;
      local_ac = "btphonemodule.cpp";
      local_a8 = "virtual void BtCallProgressStatus::handle(BtPhoneModule*)";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_c0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BtPhoneModule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xe2);
      QDebug::operator<<(pQVar2,"btPhoneGetProgressingCallNum call fail.\n");
      QDebug::~QDebug(aQStack_c0);
    }
  }
  AutoPrint::~AutoPrint(aAStack_bc);
  return;
}
