// 功能：由 PowerManagerModule::qt_metacall（0x16f98）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_00016c04
// 地址：0x16c04
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

void FUN_00016c04(PowerManagerModule *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  QDebug aQStack_94 [4];
  char acStack_90 [4];
  undefined4 uStack_8c;
  char *pcStack_88;
  char *pcStack_84;
  char *pcStack_80;
  QDebug aQStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar4 = (undefined4 *)*param_4;
      puVar6 = (undefined4 *)param_4[1];
      if (((code *)*puVar6 == PowerManagerModule::normalBoot) && (puVar6[1] == 0)) {
        *puVar4 = 0;
      }
      if (((code *)*puVar6 == PowerManagerModule::wakeupBoot) && (puVar6[1] == 0)) {
        *puVar4 = 1;
      }
      if (((code *)*puVar6 == PowerManagerModule::accOff) && (puVar6[1] == 0)) {
        *puVar4 = 2;
      }
      if (((code *)*puVar6 == PowerManagerModule::batteryVoltageLevelUnnormal) && (puVar6[1] == 0))
      {
        *puVar4 = 3;
      }
      if (((code *)*puVar6 == PowerManagerModule::accOn_batteryVoltageLevelNormal) &&
         (puVar6[1] == 0)) {
        *puVar4 = 4;
      }
      if (((code *)*puVar6 == PowerManagerModule::doLTEWakeupTask) && (puVar6[1] == 0)) {
        *puVar4 = 5;
      }
      if (((code *)*puVar6 == PowerManagerModule::dochargingTask) && (puVar6[1] == 0)) {
        *puVar4 = 6;
      }
      if (((code *)*puVar6 == PowerManagerModule::doWelcomeTask) && (puVar6[1] == 0)) {
        *puVar4 = 7;
      }
      if (((code *)*puVar6 == PowerManagerModule::doRTCWakeupTask) && (puVar6[1] == 0)) {
        *puVar4 = 8;
      }
      if (((code *)*puVar6 == PowerManagerModule::doMEMSWakeupTask) && (puVar6[1] == 0)) {
        *puVar4 = 9;
      }
    }
switchD_00016c14_default:
    return;
  }
  switch(param_3) {
  // 分派至 normalBoot。
  case 0:
    PowerManagerModule::normalBoot(param_1);
    return;
  // 分派至 wakeupBoot。
  case 1:
    PowerManagerModule::wakeupBoot(param_1);
    return;
  // 通过 Qt 元对象激活信号。
  case 2:
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&PowerManagerModule::staticMetaObject,2,
               (void **)0x0);
    return;
  // 分派至 batteryVoltageLevelUnnormal。
  case 3:
    PowerManagerModule::batteryVoltageLevelUnnormal(param_1);
    return;
  // 分派至 accOn_batteryVoltageLevelNormal。
  case 4:
    PowerManagerModule::accOn_batteryVoltageLevelNormal(param_1);
    return;
  // 分派至 doLTEWakeupTask。
  case 5:
    PowerManagerModule::doLTEWakeupTask(param_1);
    return;
  // 分派至 dochargingTask。
  case 6:
    PowerManagerModule::dochargingTask(param_1);
    return;
  // 分派至 doWelcomeTask。
  case 7:
    PowerManagerModule::doWelcomeTask(param_1);
    return;
  // 分派至 doRTCWakeupTask。
  case 8:
    PowerManagerModule::doRTCWakeupTask(param_1);
    return;
  // 分派至 doMEMSWakeupTask。
  case 9:
    PowerManagerModule::doMEMSWakeupTask(param_1);
    return;
  // 分派至 defaultStateEnter。
  case 10:
    acStack_90[0] = '\x01';
    acStack_90[1] = '\0';
    acStack_90[2] = '\0';
    acStack_90[3] = '\0';
    uStack_8c = 0x19d;
    pcStack_88 = "powermanagermodule.cpp";
    pcStack_84 = "void PowerManagerModule::defaultStateEnter()";
    pcStack_80 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_94,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"---defaultStateEnter---");
    QDebug::~QDebug(aQStack_94);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    uVar2 = PowerManagerModule::getWakeupSrcCode();
    switch(uVar2) {
    // 转入共享处理分支 LAB_00015f92。
    case 1:
      acStack_90[0] = '\0';
      acStack_90[1] = '\0';
      acStack_90[2] = '\0';
      acStack_90[3] = '\0';
      *(undefined2 *)(param_1 + 0x44) = 0x101;
      memset(&uStack_8c,0,0x7c);
      property_get("persist.battery.state",acStack_90,"normal");
      iVar3 = strcmp(acStack_90,"normal");
      if (iVar3 == 0) goto LAB_00015f92;
      break;
    // 分派至 dochargingTask。
    case 2:
      *(undefined2 *)(param_1 + 0x44) = 0x101;
      PowerManagerModule::dochargingTask(param_1);
      break;
    // 分派至 doWelcomeTask。
    case 3:
      *(undefined2 *)(param_1 + 0x44) = 0x101;
      PowerManagerModule::doWelcomeTask(param_1);
      break;
    // 分派至 doMEMSWakeupTask。
    case 4:
      *(undefined2 *)(param_1 + 0x44) = 1;
      PowerManagerModule::doMEMSWakeupTask(param_1);
      break;
    // 分派至 doRTCWakeupTask。
    case 5:
      *(undefined2 *)(param_1 + 0x44) = 1;
      PowerManagerModule::doRTCWakeupTask(param_1);
      break;
    // 分派至 doLTEWakeupTask。
    case 6:
      *(undefined2 *)(param_1 + 0x44) = 1;
      PowerManagerModule::doLTEWakeupTask(param_1);
      break;
    default:
      *(undefined2 *)(param_1 + 0x44) = 0x100;
LAB_00015f92:
      PowerManagerModule::normalBoot(param_1);
      return;
    }
    PowerManagerModule::wakeupBoot(param_1);
    return;
  // 分派至 defaultStateExit。
  case 0xb:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x1e5;
    pcStack_1c = "powermanagermodule.cpp";
    pcStack_18 = "void PowerManagerModule::defaultStateExit()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"---defaultStateExit---");
    QDebug::~QDebug((QDebug *)&uStack_28);
    *(undefined4 *)(param_1 + 0x48) = 0;
    return;
  // 分派至 runOnStateEnter。
  case 0xc:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x1ec;
    pcStack_1c = "powermanagermodule.cpp";
    pcStack_18 = "void PowerManagerModule::runOnStateEnter()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"---runOnStateEnter---");
    QDebug::~QDebug((QDebug *)&uStack_28);
    *(undefined4 *)(param_1 + 0x4c) = 1;
    PowerManagerModule::openScreen();
    PowerManagerModule::openBT();
    return;
  // 分派至 runOnStateExit。
  case 0xd:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x1f6;
    pcStack_1c = "powermanagermodule.cpp";
    pcStack_18 = "void PowerManagerModule::runOnStateExit()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"---runOnStateExit---");
    QDebug::~QDebug((QDebug *)&uStack_28);
    *(undefined4 *)(param_1 + 0x48) = 1;
    return;
  // 结束当前分派，不单独调用方法。
  case 0xe:
    break;
  // 分派至 offStateExit。
  case 0xf:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x225;
    pcStack_1c = "powermanagermodule.cpp";
    pcStack_18 = "void PowerManagerModule::offStateExit()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"---offStateExit---");
    QDebug::~QDebug((QDebug *)&uStack_28);
    QTimer::stop();
    *(undefined4 *)(param_1 + 0x48) = 2;
    return;
  // 从参数表取值并调用 processVehicleSignal。
  case 0x10:
    iVar5 = *(int *)param_4[3];
    iVar3 = *(int *)param_4[1];
    if (iVar3 == 0x2140100e) {
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0xec;
      pcStack_1c = "powermanagermodule.cpp";
      pcStack_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_IHU_MCU_POWER_STS:");
      QDebug::operator<<(pQVar1,iVar5);
    }
    else {
      if (iVar3 < 0x2140100f) {
        if (iVar3 == 0x21400030) {
          if (iVar5 == 0) {
            *(undefined4 *)(param_1 + 0x34) = 0;
            if (*(int *)(param_1 + 0x38) != 0) {
              pcStack_24 = (char *)0x1;
              pcStack_20 = (char *)0xb8;
              pcStack_1c = "powermanagermodule.cpp";
              pcStack_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
              pcStack_14 = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
              QDebug::operator<<(pQVar1,"Vehicle Prop: ACC OFF....");
              QDebug::~QDebug((QDebug *)&uStack_28);
              *(undefined4 *)(param_1 + 0x4c) = 2;
              pcStack_24 = (char *)0x1;
              pcStack_20 = (char *)0xba;
              pcStack_1c = "powermanagermodule.cpp";
              pcStack_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
              pcStack_14 = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
              QDebug::operator<<(pQVar1,"will shutdown device in 10s.....");
              QDebug::~QDebug((QDebug *)&uStack_28);
              QTimer::start(*(int *)(param_1 + 0x30));
            }
          }
          else if ((iVar5 - 1U < 2) &&
                  (*(undefined4 *)(param_1 + 0x34) = 1, *(int *)(param_1 + 0x38) != 1)) {
            pcStack_24 = (char *)0x1;
            pcStack_20 = (char *)0xc3;
            pcStack_1c = "powermanagermodule.cpp";
            pcStack_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
            pcStack_14 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
            QDebug::operator<<(pQVar1,"Vehicle Prop: ACC ON....");
            QDebug::~QDebug((QDebug *)&uStack_28);
            if (*(int *)(param_1 + 0x3c) == 0) {
              PowerManagerModule::accOn_batteryVoltageLevelNormal(param_1);
            }
          }
          *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
          return;
        }
        if (iVar3 != 0x21400031) {
          return;
        }
        if (iVar5 == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0;
          if (*(int *)(param_1 + 0x40) != 0) {
            pcStack_24 = (char *)0x1;
            pcStack_20 = (char *)0xd1;
            pcStack_1c = "powermanagermodule.cpp";
            pcStack_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
            pcStack_14 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
            QDebug::operator<<(pQVar1,"BATTERY_VOLTAGE_LEVEL_NORMAL....");
            QDebug::~QDebug((QDebug *)&uStack_28);
            if ((*(int *)(param_1 + 0x4c) == 2) && (*(int *)(param_1 + 0x34) == 1)) {
              PowerManagerModule::accOn_batteryVoltageLevelNormal(param_1);
            }
          }
        }
        else if ((iVar5 - 1U < 2) &&
                (*(undefined4 *)(param_1 + 0x3c) = 1, *(int *)(param_1 + 0x40) != 1)) {
          pcStack_24 = (char *)0x1;
          pcStack_20 = (char *)0xd9;
          pcStack_1c = "powermanagermodule.cpp";
          pcStack_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
          pcStack_14 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
          QDebug::operator<<(pQVar1,"BATTERY_VOLTAGE_LEVEL_UNNORMAL....");
          QDebug::~QDebug((QDebug *)&uStack_28);
          PowerManagerModule::batteryVoltageLevelUnnormal(param_1);
        }
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
        return;
      }
      if (iVar3 != 0x21407180) {
        return;
      }
      if (((iVar5 == 0) && (*(int *)(param_1 + 0x4c) == 2)) &&
         (pcStack_24 = *(char **)(param_1 + 0x48), pcStack_24 == (char *)0x1)) {
        pcStack_20 = (char *)0xe3;
        pcStack_1c = "powermanagermodule.cpp";
        pcStack_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
        pcStack_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
        QDebug::operator<<(pQVar1,"MCU notify OPC Mode exited,will shutdown....");
        QDebug::~QDebug((QDebug *)&uStack_28);
        PowerManagerModule::shutDown(param_1);
        return;
      }
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0xe6;
      pcStack_1c = "powermanagermodule.cpp";
      pcStack_18 = "void PowerManagerModule::processVehicleSignal(int, int, int)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CFMOTO_OPC_ACTIVESTS,value:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar5);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,",currentMachineState:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x4c));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,",lastMachineState:");
      QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x48));
    }
    QDebug::~QDebug((QDebug *)&uStack_28);
    return;
  // 分派至 doneLTEWakeupTask。
  case 0x11:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x16a;
    pcStack_1c = "powermanagermodule.cpp";
    pcStack_18 = "void PowerManagerModule::doneLTEWakeupTask()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"doneLTEWakeupTask");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x16a);
    QDebug::operator<<(pQVar1,"run");
    QDebug::~QDebug((QDebug *)&uStack_28);
    if (*(int *)(param_1 + 0x4c) == 2) {
      PowerManagerModule::shutDown(param_1);
    }
    return;
  // 分派至 doneChargingTask。
  case 0x12:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x149;
    pcStack_1c = "powermanagermodule.cpp";
    pcStack_18 = "void PowerManagerModule::doneChargingTask()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"doneChargingTask");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x149);
    QDebug::operator<<(pQVar1,"run");
    QDebug::~QDebug((QDebug *)&uStack_28);
    if (*(int *)(param_1 + 0x4c) == 2) {
      PowerManagerModule::shutDown(param_1);
    }
    return;
  // 分派至 doneWelcomeTask。
  case 0x13:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x151;
    pcStack_1c = "powermanagermodule.cpp";
    pcStack_18 = "void PowerManagerModule::doneWelcomeTask()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"doneWelcomeTask");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x151);
    QDebug::operator<<(pQVar1,"run");
    QDebug::~QDebug((QDebug *)&uStack_28);
    if (*(int *)(param_1 + 0x4c) == 2) {
      PowerManagerModule::shutDown(param_1);
    }
    return;
  // 分派至 doneRTCWakeupTask。
  case 0x14:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x162;
    pcStack_1c = "powermanagermodule.cpp";
    pcStack_18 = "void PowerManagerModule::doneRTCWakeupTask()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"doneRTCWakeupTask");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x162);
    QDebug::operator<<(pQVar1,"run");
    QDebug::~QDebug((QDebug *)&uStack_28);
    if (*(int *)(param_1 + 0x4c) == 2) {
      PowerManagerModule::shutDown(param_1);
    }
    return;
  // 分派至 doneMEMSWakeupTask。
  case 0x15:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x15a;
    pcStack_1c = "powermanagermodule.cpp";
    pcStack_18 = "void PowerManagerModule::doneMEMSWakeupTask()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"doneMEMSWakeupTask");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x15a);
    QDebug::operator<<(pQVar1,"run");
    QDebug::~QDebug((QDebug *)&uStack_28);
    if (*(int *)(param_1 + 0x4c) == 2) {
      PowerManagerModule::shutDown(param_1);
    }
    return;
  // 分派至 shutDown。
  case 0x16:
    PowerManagerModule::shutDown(param_1);
    return;
  // 分派至 shutDown。
  case 0x17:
    PowerManagerModule::shutDown(param_1);
    QTimer::stop();
    return;
  // 分派至 closeScreen。
  case 0x18:
    PowerManagerModule::closeScreen();
    return;
  // 分派至 openScreen。
  case 0x19:
    PowerManagerModule::openScreen();
    return;
  default:
    goto switchD_00016c14_default;
  }
  iStack_2c = 1;
  uStack_28 = 0x1fe;
  pcStack_24 = "powermanagermodule.cpp";
  pcStack_20 = "void PowerManagerModule::offStateEnter()";
  pcStack_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  QDebug::operator<<(pQVar1,"---offStateEnter---");
  QDebug::~QDebug(aQStack_30);
  *(undefined4 *)(param_1 + 0x4c) = 2;
  if (*(int *)(param_1 + 0x48) == 0) {
    if (param_1[0x45] != (PowerManagerModule)0x0) {
      PowerManagerModule::openScreen();
      goto LAB_000161f6;
    }
  }
  else if (*(int *)(param_1 + 0x48) != 1) goto LAB_000161f6;
  PowerManagerModule::closeScreen();
LAB_000161f6:
  PowerManagerModule::closeBT();
  PowerManagerModule::closeWiFi(param_1);
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 == 1) {
    iVar5 = PowerManagerModule::getVehicleOPCConfig();
    param_1[0x46] = SUB41(iVar5,0);
    iStack_2c = iVar3;
    if (iVar5 != 0) {
      uStack_28 = 0x20e;
      pcStack_24 = "powermanagermodule.cpp";
      pcStack_20 = "void PowerManagerModule::offStateEnter()";
      pcStack_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
      QDebug::operator<<(pQVar1,"Enter OPC Mode, waiting MCU notify OPC exit ...");
      QDebug::~QDebug(aQStack_30);
      return;
    }
    uStack_28 = 0x210;
    pcStack_24 = "powermanagermodule.cpp";
    pcStack_20 = "void PowerManagerModule::offStateEnter()";
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"Not in OPC Mode...");
    QDebug::~QDebug(aQStack_30);
    if (*(int *)(param_1 + 0x34) != 0) {
      return;
    }
    iStack_2c = 1;
    uStack_28 = 0x212;
    pcStack_24 = "powermanagermodule.cpp";
    pcStack_20 = "void PowerManagerModule::offStateEnter()";
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"will shutdown device in 10s.....");
  }
  else {
    if (iVar3 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      return;
    }
    iStack_2c = 1;
    uStack_28 = 0x21c;
    pcStack_24 = "powermanagermodule.cpp";
    pcStack_20 = "void PowerManagerModule::offStateEnter()";
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"will shutdown device in 10s.....");
  }
  QDebug::~QDebug(aQStack_30);
  QTimer::start(*(int *)(param_1 + 0x30));
  return;
}
