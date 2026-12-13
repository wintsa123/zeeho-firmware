// 功能：功能未能确认；可见对 ConfigWord::GetInstance、ConfigWord::isUnableFestival 的调用。
// 名称：slots_RideEggs
// 地址：0xd8e6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_RideEggs(int) */

void __thiscall platformtheme::slots_RideEggs(platformtheme *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  platformtheme *ppVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  ConfigWord::GetInstance();
  iVar1 = ConfigWord::isUnableFestival();
  if (iVar1 == 0) {
    if (DAT_02135d0c != '\0') {
      RideEggs_SYSPRO(this,0);
      DAT_02135d0c = '\0';
    }
    if (param_1 - 1U < 8) {
      iVar1 = 0;
      ppVar3 = this + 0x588;
      while( true ) {
        if (*(int *)ppVar3 == 0) break;
        if ((*(int *)ppVar3 == param_1) || (iVar1 = iVar1 + 1, ppVar3 = ppVar3 + 4, iVar1 == 10))
        goto LAB_000d8f32;
      }
      local_2c = 1;
      uStack_28 = 0x64a;
      *(int *)(this + iVar1 * 4 + 0x588) = param_1;
      local_24 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_20 = "void platformtheme::slots_RideEggs(int)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"slots_RideEggs_add:");
      QDebug::operator<<(pQVar2,*(int *)(this + iVar1 * 4 + 0x588));
      QDebug::~QDebug(aQStack_30);
      RideEggs_SYSPRO(this,1);
    }
LAB_000d8f32:
    slot_checkEggsTimeout(this);
  }
  else {
    local_2c = 1;
    uStack_28 = 0x63b;
    local_24 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_20 = "void platformtheme::slots_RideEggs(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"slots_RideEggs:return");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
