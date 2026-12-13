// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：defaultStateEnter
// 地址：0x15efc
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::defaultStateEnter() */

void __thiscall PowerManagerModule::defaultStateEnter(PowerManagerModule *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  QDebug aQStack_94 [4];
  char local_90 [4];
  undefined4 uStack_8c;
  char *local_88;
  char *local_84;
  char *local_80;

  local_90[0] = '\x01';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  uStack_8c = 0x19d;
  local_88 = "powermanagermodule.cpp";
  local_84 = "void PowerManagerModule::defaultStateEnter()";
  local_80 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_94,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  QDebug::operator<<(pQVar1,"---defaultStateEnter---");
  QDebug::~QDebug(aQStack_94);
  *(undefined4 *)(this + 0x4c) = 0;
  uVar2 = getWakeupSrcCode();
  switch(uVar2) {
  case 1:
    local_90[0] = '\0';
    local_90[1] = '\0';
    local_90[2] = '\0';
    local_90[3] = '\0';
    *(undefined2 *)(this + 0x44) = 0x101;
    memset(&uStack_8c,0,0x7c);
    property_get("persist.battery.state",local_90,"normal");
    iVar3 = strcmp(local_90,"normal");
    if (iVar3 == 0) goto LAB_00015f92;
    break;
  case 2:
    *(undefined2 *)(this + 0x44) = 0x101;
    dochargingTask(this);
    break;
  case 3:
    *(undefined2 *)(this + 0x44) = 0x101;
    doWelcomeTask(this);
    break;
  case 4:
    *(undefined2 *)(this + 0x44) = 1;
    doMEMSWakeupTask(this);
    break;
  case 5:
    *(undefined2 *)(this + 0x44) = 1;
    doRTCWakeupTask(this);
    break;
  case 6:
    *(undefined2 *)(this + 0x44) = 1;
    doLTEWakeupTask(this);
    break;
  default:
    *(undefined2 *)(this + 0x44) = 0x100;
LAB_00015f92:
    normalBoot(this);
    return;
  }
  wakeupBoot(this);
  return;
}
