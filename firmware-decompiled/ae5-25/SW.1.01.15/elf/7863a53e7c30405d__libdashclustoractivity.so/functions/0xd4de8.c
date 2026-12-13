// 功能：platformtheme：设置 PlaySoundFile。
// 名称：setPlaySoundFile
// 地址：0xd4de8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setPlaySoundFile(QString) */

void __thiscall platformtheme::setPlaySoundFile(platformtheme *this,QString *param_2)

{
  int iVar1;
  QDebug *this_00;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  RefCount *local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(*(int *)this + 0x4a0))();
  if (iVar1 == 0) {
    local_24 = (RefCount *)0x1;
    uStack_20 = 0x16a;
    local_1c = "dashclustorview/app_ipc/src/platform/platformtheme.h";
    local_18 = "void platformtheme::setPlaySoundFile(QString)";
    local_14 = "default";
    QMessageLogger::debug();
    this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"setPlaySoundFile return:");
    QDebug::operator<<(this_00,param_2);
    QDebug::~QDebug(aQStack_28);
  }
  else {
    uVar2 = MCUCOMModule::GetInstance();
    local_24 = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_24);
    MCUCOMModule::playfestivalegglocalsoundeffectfile(uVar2,(QString *)&local_24);
    QString::~QString((QString *)&local_24);
  }
  return;
}
