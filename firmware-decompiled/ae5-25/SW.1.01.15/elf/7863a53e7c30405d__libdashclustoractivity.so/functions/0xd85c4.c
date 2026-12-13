// 功能：platformtheme：更新 ViewGear。
// 名称：updateViewGear
// 地址：0xd85c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::updateViewGear(int) */

void platformtheme::updateViewGear(int param_1)

{
  undefined4 uVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (DAT_02135d0d != '\0') {
    local_24 = 1;
    uStack_20 = 0x873;
    local_1c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_18 = "virtual void platformtheme::updateViewGear(int)";
    local_14 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_28,"===|updateViewGear");
    QDebug::~QDebug(aQStack_28);
    slot_delayUpdateGear((platformtheme *)param_1);
    uVar1 = 1;
    if (*(int *)(param_1 + 0x574) != 1) {
      uVar1 = 2;
    }
    MASKobj_showInit((platformtheme *)param_1,1,uVar1);
    QAbstractAnimation::start(*(undefined4 *)(param_1 + 0x4f0),0);
    DAT_02135d0d = '\0';
  }
  QTimer::start(param_1 + 0x2dc);
  return;
}
