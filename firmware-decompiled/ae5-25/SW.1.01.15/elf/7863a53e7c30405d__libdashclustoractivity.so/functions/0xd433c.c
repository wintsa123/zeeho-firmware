// 功能：platformtheme::Animation_OPTIONstart_init(int,ClipStatus)：选项切换动画入口；正在动画或目标索引等于当前索引时直接返回；记录目标/旧索引并调用 OPTIONobj_showInit 显示，按方向参数从选项动画表中选出两组动画并 QAbstractAnimation::start，置 this+0x2c8=1、this+0x2cc=0，最后打印日志。
// 名称：Animation_OPTIONstart_init
// 地址：0xd433c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::Animation_OPTIONstart_init(int, ClipStatus) */

void __thiscall
platformtheme::Animation_OPTIONstart_init(platformtheme *this,int param_1,int param_3)

{
  QDebug *pQVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(this + 0x2c8) != 0) {
    return;
  }
  if (*(int *)(this + 700) == param_1) {
    return;
  }
  *(int *)(this + 0x2c0) = param_1;
  OPTIONobj_showInit(this,param_1,true);
  *(int *)(this + 0x2c4) = *(int *)(this + 700);
  OPTIONobj_showInit(this,*(int *)(this + 700),true);
  iVar3 = *(int *)(this + 700);
  uVar2 = *(uint *)(this + 0x2c0);
  if (param_3 == 0) {
    iVar4 = 0;
    if (uVar2 < 3) {
      iVar4 = uVar2 * 2 + 8;
    }
    if (iVar3 == 1) {
      iVar3 = 10;
    }
    else if (iVar3 == 2) {
      iVar3 = 0xc;
    }
    else {
      if (iVar3 != 0) goto LAB_000d44ec;
      iVar3 = 8;
    }
  }
  else {
    if (uVar2 < 3) {
      iVar4 = uVar2 * 2 + 9;
    }
    else {
      iVar4 = 0;
    }
    if (iVar3 == 1) {
      iVar3 = 0xb;
    }
    else if (iVar3 == 2) {
      iVar3 = 0xd;
    }
    else {
      if (iVar3 != 0) goto LAB_000d44ec;
      iVar3 = 9;
    }
  }
  if (iVar4 != 0) {
    QAbstractAnimation::start(*(undefined4 *)(this + (iVar4 + 0x13a) * 4),0);
    QAbstractAnimation::start(*(undefined4 *)(this + (iVar3 + 0x148) * 4),0);
    *(undefined4 *)(this + 0x2c8) = 1;
    *(undefined4 *)(this + 0x2cc) = 0;
  }
LAB_000d44ec:
  local_3c = 1;
  uStack_38 = 0x37d;
  local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_30 = "void platformtheme::Animation_OPTIONstart_init(int, ClipStatus)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x37d);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Animation_OPTIONstart_init");
  QString::QString(aQStack_48,"===|Animation_OPTIONstart_init: des %1,exit %2");
  QString::arg(aQStack_44,aQStack_48,*(undefined4 *)(this + 0x2c0),0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x2c4),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  return;
}
