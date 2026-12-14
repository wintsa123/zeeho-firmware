// 功能：启动时读取充电检测输入，区分 GPIO93 与 GPIO17 的高低电平及读取错误，更新 +0x204 的状态并关闭设备描述符。
// 名称：poweron_gunCharger_detect_notify
// 地址：0x5c770
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::poweron_gunCharger_detect_notify() */

int __thiscall MCUCOMModule::poweron_gunCharger_detect_notify(MCUCOMModule *this)

{
  int __fd;
  int iVar1;
  QDebug *pQVar2;
  int local_34;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  __fd = open64("/dev/sp_gpio",2);
  local_34 = 0x5d;
  iVar1 = ioctl(__fd,0xc0045398,&local_34);
  if (iVar1 < 0) {
    local_2c = 1;
    local_28 = 0x1c0b;
    local_24 = "mcucommodule.cpp";
    local_20 = "int MCUCOMModule::poweron_gunCharger_detect_notify()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c0b);
    QDebug::operator<<(pQVar2,"Error:get gpio93 failed");
  }
  else {
    if (local_34 == 0) {
      local_2c = 1;
      local_28 = 0x1c10;
      local_24 = "mcucommodule.cpp";
      local_20 = "int MCUCOMModule::poweron_gunCharger_detect_notify()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      QDebug::operator<<(pQVar2,"poweron_gunCharger_detect_notify: gpio93 is low");
      QDebug::~QDebug(aQStack_30);
      *(int *)(this + 0x204) = local_34;
    }
    else {
      if (local_34 == 1) {
        local_2c = local_34;
        local_28 = 0x1c13;
        local_24 = "mcucommodule.cpp";
        local_20 = "int MCUCOMModule::poweron_gunCharger_detect_notify()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
        QDebug::operator<<(pQVar2,"poweron_gunCharger_detect_notify: gpio93 is high");
        goto LAB_0005ca2e;
      }
      local_2c = 1;
      local_28 = 0x1c17;
      local_24 = "mcucommodule.cpp";
      local_20 = "int MCUCOMModule::poweron_gunCharger_detect_notify()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c17);
      QDebug::operator<<(pQVar2,"poweron_gunCharger_detect_notify: gpio93 is error");
      QDebug::~QDebug(aQStack_30);
    }
    local_34 = 0x11;
    iVar1 = ioctl(__fd,0xc0045398,&local_34);
    if (-1 < iVar1) {
      if (local_34 == 0) {
        local_2c = 1;
        local_28 = 0x1c24;
        local_24 = "mcucommodule.cpp";
        local_20 = "int MCUCOMModule::poweron_gunCharger_detect_notify()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
        QDebug::operator<<(pQVar2,"poweron_gunCharger_detect_notify: gpio17 is low");
        QDebug::~QDebug(aQStack_30);
        *(int *)(this + 0x204) = local_34;
      }
      else {
        if (local_34 == 1) {
          local_2c = local_34;
          local_28 = 0x1c27;
          local_24 = "mcucommodule.cpp";
          local_20 = "int MCUCOMModule::poweron_gunCharger_detect_notify()";
          local_1c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
          QDebug::operator<<(pQVar2,"poweron_gunCharger_detect_notify: gpio17 is high");
LAB_0005ca2e:
          QDebug::~QDebug(aQStack_30);
          *(int *)(this + 0x204) = local_34;
          return 0;
        }
        local_2c = 1;
        local_28 = 0x1c2b;
        local_24 = "mcucommodule.cpp";
        local_20 = "int MCUCOMModule::poweron_gunCharger_detect_notify()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c2b);
        QDebug::operator<<(pQVar2,"poweron_gunCharger_detect_notify: gpio17 is error");
        QDebug::~QDebug(aQStack_30);
      }
      local_2c = 1;
      local_28 = 0x1c2d;
      local_24 = "mcucommodule.cpp";
      local_20 = "int MCUCOMModule::poweron_gunCharger_detect_notify()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      QDebug::operator<<(pQVar2,"poweron_gunCharger_detect_notify:gpio17 is error");
      QDebug::~QDebug(aQStack_30);
      close(__fd);
      return iVar1;
    }
    local_2c = 1;
    local_28 = 0x1c1e;
    local_24 = "mcucommodule.cpp";
    local_20 = "int MCUCOMModule::poweron_gunCharger_detect_notify()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c1e);
    QDebug::operator<<(pQVar2,"Error:get gpio17 failed");
  }
  QDebug::~QDebug(aQStack_30);
  close(__fd);
  return -1;
}
