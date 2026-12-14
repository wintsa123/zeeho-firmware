// 功能：platformtheme::slot_endAnimation_finish：退场动画结束回调；日志输出 this+0x580 值后，按旧场景 this+0x574（2=P挡、3=ACC、1=DASH）调用对应 showInit(false) 隐藏；再按下一场景 this+0x578 启动 Animation_Mstart_init/Animation_Astart_init 或继续 Animation_Pstart_init，当 this+0x57c==1 时清场景字段并 updateSence、置 4。
// 名称：slot_endAnimation_finish
// 地址：0xd7720
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slot_endAnimation_finish() */

void __thiscall platformtheme::slot_endAnimation_finish(platformtheme *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x3a5;
  local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_30 = "void platformtheme::slot_endAnimation_finish()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3a5);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_endAnimation_finish");
  QString::QString(aQStack_44,"===|slot_endAnimation_finish %1");
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x580),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  iVar2 = *(int *)(this + 0x574);
  if (iVar2 == 2) {
    PGEARobj_showInit(this,false);
  }
  else if (iVar2 == 3) {
    ACCobj_showInit(this,false);
  }
  else if (iVar2 == 1) {
    DASHobj_showInit(this,false);
  }
  iVar2 = *(int *)(this + 0x578);
  if (iVar2 != 2) {
    if (iVar2 == 3) {
      Animation_Astart_init(this);
      return;
    }
    if (iVar2 == 1) {
      Animation_Mstart_init(this);
      return;
    }
    *(undefined4 *)(this + 0x578) = 2;
  }
  if (*(int *)(this + 0x57c) == 1) {
    *(undefined4 *)(this + 0x580) = 0;
    *(undefined4 *)(this + 0x574) = 0;
    updateSence(this);
    *(undefined4 *)(this + 0x57c) = 4;
  }
  else {
    Animation_Pstart_init(this);
  }
  return;
}
