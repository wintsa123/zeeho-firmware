// 功能：平台主题 slot_checkEggsTimeout 中可见停止定时器、启动定时器，间接调用目标待核。
// 名称：slot_checkEggsTimeout
// 地址：0xd8b7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slot_checkEggsTimeout() */

void __thiscall platformtheme::slot_checkEggsTimeout(platformtheme *this)

{
  int iVar1;
  platformtheme *ppVar3;
  platformtheme *ppVar2;
  QDebug aQStack_2c [4];
  uint local_28;
  uint local_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  ppVar3 = this + 0x588;
  do {
    ppVar2 = ppVar3 + 4;
    if (*(int *)ppVar3 != 0) goto LAB_000d8b9a;
    ppVar3 = ppVar2;
  } while (this + 0x5b0 != ppVar2);
  if ((*(int *)(this + 0x5b4) == 0) && (*(int *)(this + 0x5bc) == 0)) {
    local_28 = 1;
    local_24 = 0x780;
    local_20 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_1c = "void platformtheme::slot_checkEggsTimeout()";
    local_18 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_2c,"slot_checkEggsTimeout_stop");
    QDebug::~QDebug(aQStack_2c);
    QTimer::stop();
    return;
  }
LAB_000d8b9a:
  QTimer::start((int)(this + 0x4b8));
  if (*(int *)(*(int *)(*(int *)(this + 4) + 8) + 0x48) == 0) {
    local_28 = 1;
    local_24 = 0x787;
    local_20 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_1c = "void platformtheme::slot_checkEggsTimeout()";
    local_18 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_2c,"slot_checkEggsTimeout_basedialog");
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x4a0))(this);
    if (iVar1 == 0) {
      local_28 = 1;
      local_24 = 0x78b;
      local_20 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_1c = "void platformtheme::slot_checkEggsTimeout()";
      local_18 = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_2c,"slot_checkEggsTimeout_lock");
    }
    else {
      iVar1 = QWidget::isVisible((QWidget *)this);
      if ((iVar1 == 0) || (*(int *)(this + 0x580) == 0)) {
        if (DAT_02135d14 != '\0') {
          DAT_02135d14 = 0;
          return;
        }
        iVar1 = isEggsRunning(this);
        if (iVar1 == 0) {
          iVar1 = showInteractionEggs(this);
          if (iVar1 == 0) {
            MCUCOMModule::GetInstance();
            MCUCOMModule::mcucom_get_vehicle_info2();
            local_28 = local_24 & 0xff;
            if (local_28 == 1) {
              local_24 = 0x7a5;
              local_20 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
              local_1c = "void platformtheme::slot_checkEggsTimeout()";
              local_18 = "default";
              QMessageLogger::debug();
              QDebug::operator<<(aQStack_2c,"slot_checkEggsTimeout_show");
              QDebug::~QDebug(aQStack_2c);
              showRideEggs(this);
              showPrivateEggs(this);
              return;
            }
            local_28 = 1;
            local_24 = 0x7a1;
            local_20 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
            local_1c = "void platformtheme::slot_checkEggsTimeout()";
            local_18 = "default";
            QMessageLogger::debug();
            QDebug::operator<<(aQStack_2c,"slot_checkEggsTimeout_pgear");
            QDebug::~QDebug(aQStack_2c);
            DAT_02135d14 = 1;
            return;
          }
          local_28 = 1;
          local_24 = 0x79d;
          local_20 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
          local_1c = "void platformtheme::slot_checkEggsTimeout()";
          local_18 = "default";
          QMessageLogger::debug();
          QDebug::operator<<(aQStack_2c,"slot_showInteractionEggs");
        }
        else {
          local_28 = 1;
          local_24 = 0x798;
          local_20 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
          local_1c = "void platformtheme::slot_checkEggsTimeout()";
          local_18 = "default";
          QMessageLogger::debug();
          QDebug::operator<<(aQStack_2c,"slot_checkEggsTimeout_playing");
        }
      }
      else {
        local_28 = 1;
        local_24 = 0x78f;
        local_20 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_1c = "void platformtheme::slot_checkEggsTimeout()";
        local_18 = "default";
        QMessageLogger::debug();
        QDebug::operator<<(aQStack_2c,"slot_checkEggsTimeout_animate");
      }
    }
  }
  QDebug::~QDebug(aQStack_2c);
  return;
}
