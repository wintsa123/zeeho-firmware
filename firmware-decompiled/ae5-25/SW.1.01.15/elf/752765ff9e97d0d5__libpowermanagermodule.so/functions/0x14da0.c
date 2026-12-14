// 功能：PowerManagerModule::processVehicleSignal：处理三路整车信号。0x21400030(ACC)：0 时记录 ACC OFF、切到关机中状态 this+0x4c=2、打印 10 秒后关机并启动 this+0x30 定时器；1/2 时记录 ACC ON 并按电池状态调用 accOn_batteryVoltageLevelNormal，同时更新去抖字段 this+0x34/0x38。0x21400031(电池电压)：0 时清 this+0x3c，恢复时若在关机中且 ACC 有效则回调 accOn_batteryVoltageLevelNormal；1/2 时置位并调用 batteryVoltageLevelUnnormal，更新 this+0x40。0x21407180(OPC 状态)：关机中且上一次状态 this+0x48==1 且值为 0 时输出 MCU 通知 OPC 退出并 shutDown；其它值打印调试。0x2140100e 仅记录电源状态。
// 名称：processVehicleSignal
// 地址：0x14da0
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::processVehicleSignal(int, int, int) */

void __thiscall
PowerManagerModule::processVehicleSignal
          (PowerManagerModule *this,int param_1,int param_2,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  int local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == 0x2140100e) {
    local_24 = 1;
    local_20 = 0xec;
    local_1c = "powermanagermodule.cpp";
    local_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_IHU_MCU_POWER_STS:");
    QDebug::operator<<(pQVar1,param_3);
  }
  else {
    if (param_1 < 0x2140100f) {
      if (param_1 == 0x21400030) {
        if (param_3 == 0) {
          *(undefined4 *)(this + 0x34) = 0;
          if (*(int *)(this + 0x38) != 0) {
            local_24 = 1;
            local_20 = 0xb8;
            local_1c = "powermanagermodule.cpp";
            local_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
            local_14 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
            QDebug::operator<<(pQVar1,"Vehicle Prop: ACC OFF....");
            QDebug::~QDebug(aQStack_28);
            *(undefined4 *)(this + 0x4c) = 2;
            local_24 = 1;
            local_20 = 0xba;
            local_1c = "powermanagermodule.cpp";
            local_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
            local_14 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
            QDebug::operator<<(pQVar1,"will shutdown device in 10s.....");
            QDebug::~QDebug(aQStack_28);
            QTimer::start(*(int *)(this + 0x30));
          }
        }
        else if ((param_3 - 1U < 2) &&
                (*(undefined4 *)(this + 0x34) = 1, *(int *)(this + 0x38) != 1)) {
          local_24 = 1;
          local_20 = 0xc3;
          local_1c = "powermanagermodule.cpp";
          local_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
          local_14 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
          QDebug::operator<<(pQVar1,"Vehicle Prop: ACC ON....");
          QDebug::~QDebug(aQStack_28);
          if (*(int *)(this + 0x3c) == 0) {
            accOn_batteryVoltageLevelNormal(this);
          }
        }
        *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
        return;
      }
      if (param_1 != 0x21400031) {
        return;
      }
      if (param_3 == 0) {
        *(undefined4 *)(this + 0x3c) = 0;
        if (*(int *)(this + 0x40) != 0) {
          local_24 = 1;
          local_20 = 0xd1;
          local_1c = "powermanagermodule.cpp";
          local_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
          local_14 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
          QDebug::operator<<(pQVar1,"BATTERY_VOLTAGE_LEVEL_NORMAL....");
          QDebug::~QDebug(aQStack_28);
          if ((*(int *)(this + 0x4c) == 2) && (*(int *)(this + 0x34) == 1)) {
            accOn_batteryVoltageLevelNormal(this);
          }
        }
      }
      else if ((param_3 - 1U < 2) && (*(undefined4 *)(this + 0x3c) = 1, *(int *)(this + 0x40) != 1))
      {
        local_24 = 1;
        local_20 = 0xd9;
        local_1c = "powermanagermodule.cpp";
        local_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
        QDebug::operator<<(pQVar1,"BATTERY_VOLTAGE_LEVEL_UNNORMAL....");
        QDebug::~QDebug(aQStack_28);
        batteryVoltageLevelUnnormal(this);
      }
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x3c);
      return;
    }
    if (param_1 != 0x21407180) {
      return;
    }
    if (((param_3 == 0) && (*(int *)(this + 0x4c) == 2)) &&
       (local_24 = *(int *)(this + 0x48), local_24 == 1)) {
      local_20 = 0xe3;
      local_1c = "powermanagermodule.cpp";
      local_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
      QDebug::operator<<(pQVar1,"MCU notify OPC Mode exited,will shutdown....");
      QDebug::~QDebug(aQStack_28);
      shutDown(this);
      return;
    }
    local_24 = 1;
    local_20 = 0xe6;
    local_1c = "powermanagermodule.cpp";
    local_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_OPC_ACTIVESTS,value:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,",currentMachineState:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x4c));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,",lastMachineState:");
    QDebug::operator<<(pQVar1,*(int *)(this + 0x48));
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
