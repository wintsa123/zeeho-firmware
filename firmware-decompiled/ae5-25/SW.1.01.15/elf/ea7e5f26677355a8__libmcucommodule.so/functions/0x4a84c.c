// 功能：功能未能确认；可见对 MCUCOM_SIGNAL_KL15_STATE、close 的调用。
// 名称：mcucom_rx_KL15_STATE_handle
// 地址：0x4a84c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_KL15_STATE_handle(int) */

void __thiscall MCUCOMModule::mcucom_rx_KL15_STATE_handle(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  QDebug aQStack_c4 [4];
  uchar local_c0 [12];
  int local_b4;
  undefined4 local_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char local_a0 [132];

  iVar4 = 0;
  local_c0[0] = '\0';
  local_c0[1] = '\0';
  local_c0[2] = '\0';
  local_c0[3] = '\0';
  local_c0[4] = '\0';
  local_c0[5] = '\0';
  local_c0[6] = '\0';
  local_c0[7] = '\0';
  local_c0[8] = '\0';
  local_c0[9] = '\0';
  *(int *)(this + 0x101588) = param_1;
  if (param_1 != 0x55) {
    if (param_1 != 0x99) {
      return;
    }
    iVar4 = 1;
  }
  DAT_0009984c = iVar4;
  *(int *)(this + 0x11c) = iVar4;
  MCUCOM_SIGNAL_KL15_STATE(this,iVar4);
  if (*(int *)(this + 0x101588) == 0x55) {
    if (0 < DAT_00099960) {
      close(DAT_00099960);
      DAT_00099960 = -1;
    }
    local_a0[0] = '\0';
    local_a0[1] = '\0';
    local_a0[2] = '\0';
    local_a0[3] = '\0';
    memset(local_a0 + 4,0,0x7c);
    property_get("ro.systemstartup.done",local_a0,"0");
    if (DAT_00099ae0 == 1) {
      local_b4 = DAT_00099ae0;
      local_b0 = 0xd0c;
      local_ac = "mcucommodule.cpp";
      local_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"l_iShutdownFlag:");
      QDebug::operator<<(pQVar1,DAT_00099ae0);
      QDebug::~QDebug(aQStack_c4);
    }
    else {
      local_b4 = 1;
      local_b0 = 0xd10;
      local_ac = "mcucommodule.cpp";
      local_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"soundeffects_upgrade_status.updating");
      QDebug::operator<<(pQVar1,(bool)this[0x1014d0]);
      QDebug::~QDebug(aQStack_c4);
      if (this[0x1014d0] != (MCUCOMModule)0x0) {
        iVar4 = buildsoundeffectclosedownstatus(this,local_c0);
        send_soundeffectbuf(this,local_c0,iVar4);
        local_b4 = 1;
        local_b0 = 0xd15;
        local_ac = "mcucommodule.cpp";
        local_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
        local_a4 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"send f7 cmd to audio chip");
        QDebug::operator<<(pQVar1,iVar4);
        QDebug::~QDebug(aQStack_c4);
      }
      local_b4 = 1;
      local_b0 = 0xd17;
      local_ac = "mcucommodule.cpp";
      local_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
      local_a4 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"shutdown animation is not ready, skip it");
      QDebug::~QDebug(aQStack_c4);
      iVar4 = strcmp(local_a0,"1");
      if ((iVar4 == 0) && (iVar4 = dispctrl::SPDispControl::GetInstance(), iVar4 != 0)) {
        DAT_00099ae0 = 1;
        if ((int)((uint)(byte)this[0x9d] << 0x1b) < 0) {
          local_b4 = 1;
          local_b0 = 0xd1b;
          local_ac = "mcucommodule.cpp";
          local_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
          local_a4 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)
                   QDebug::operator<<(pQVar1,"mcucom_rxdata.pop_up.seat_cushion_not_close shutdown")
          ;
          QDebug::operator<<(pQVar1,((byte)this[0x9d] & 0x1f) >> 4);
          QDebug::~QDebug(aQStack_c4);
          pcVar3 = "2";
        }
        else {
          local_b4 = 1;
          local_b0 = 0xd1e;
          local_ac = "mcucommodule.cpp";
          local_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
          local_a4 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
          pQVar1 = (QDebug *)
                   QDebug::operator<<(pQVar1,"mcucom_rxdata.pop_up.seat_cushion_not_close shutdown")
          ;
          QDebug::operator<<(pQVar1,((byte)this[0x9d] & 0x1f) >> 4);
          QDebug::~QDebug(aQStack_c4);
          pcVar3 = "1";
        }
        property_set("shutdown.animation.start",pcVar3);
      }
      else {
        system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
        system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty");
        piVar2 = (int *)dispctrl::SPDispControl::GetInstance();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x74))(piVar2,0,0,0,0);
          (**(code **)(*piVar2 + 0x78))(piVar2,0,1);
        }
        local_b4 = 1;
        local_b0 = 0xd2b;
        local_ac = "mcucommodule.cpp";
        local_a8 = "void MCUCOMModule::mcucom_rx_KL15_STATE_handle(int)";
        local_a4 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        QDebug::operator<<(pQVar1,"shutdown animation is not ready, skip it");
        QDebug::~QDebug(aQStack_c4);
        system("logset FLUSH");
        usleep(50000);
        system("poweroff -f");
      }
    }
  }
  return;
}
