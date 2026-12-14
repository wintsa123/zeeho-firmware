// 功能：platformtheme::slots_slot_setItem6_updata(_tStrInfo_SetIt6)：处理设置项更新；取入参高字节调用 slots_Wallpaper_update(this, 高字节, false) 刷新壁纸，低字节用于开关节日功能：低字节==1 且属性 persist.sys.festivalfuns 非 "no" 时写 "no"，低字节==2 且非 "yes" 时写 "yes"，写后调用 updateSence；其它值直接返回。
// 名称：slots_slot_setItem6_updata
// 地址：0xdb11c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_slot_setItem6_updata(_tStrInfo_SetIt6) */

void platformtheme::slots_slot_setItem6_updata
               (platformtheme *param_1,undefined4 param_2,uint param_3)

{
  QDebug *pQVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  QDebug aQStack_b8 [4];
  uint local_b4 [2];
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char local_a0 [4];
  undefined4 uStack_9c;
  char *local_98;
  char *local_94;
  char *local_90;

  local_a0[0] = '\x01';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  uStack_9c = 0x8b0;
  uVar4 = param_3 & 0xff;
  local_98 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  uVar3 = param_3 >> 8 & 0xff;
  local_94 = "void platformtheme::slots_slot_setItem6_updata(_tStrInfo_SetIt6)";
  local_90 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_b4,"slots_slot_setItem6_updata");
  QDebug::operator<<(pQVar1,uVar3);
  QDebug::~QDebug((QDebug *)local_b4);
  slots_Wallpaper_update(param_1,uVar3,false);
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  memset(&uStack_9c,0,0x7c);
  property_get("persist.sys.festivalfuns",local_a0,"yes");
  if (uVar4 == 1) {
    iVar2 = strcmp(local_a0,"no");
    if (iVar2 == 0) {
      return;
    }
    property_set("persist.sys.festivalfuns","no");
    local_b4[1] = 0x8b7;
    local_ac = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_a8 = "void platformtheme::slots_slot_setItem6_updata(_tStrInfo_SetIt6)";
    local_a4 = "default";
    local_b4[0] = uVar4;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_b8,"slots_slot_setItem6_updata");
    QDebug::operator<<(pQVar1,"enable no");
  }
  else {
    if (uVar4 != 2) {
      return;
    }
    iVar2 = strcmp(local_a0,"yes");
    if (iVar2 == 0) {
      return;
    }
    property_set("persist.sys.festivalfuns","yes");
    local_b4[0] = 1;
    local_b4[1] = 0x8bc;
    local_ac = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_a8 = "void platformtheme::slots_slot_setItem6_updata(_tStrInfo_SetIt6)";
    local_a4 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_b8,"slots_slot_setItem6_updata");
    QDebug::operator<<(pQVar1,"enable yes");
  }
  QDebug::~QDebug(aQStack_b8);
  updateSence(param_1);
  return;
}
