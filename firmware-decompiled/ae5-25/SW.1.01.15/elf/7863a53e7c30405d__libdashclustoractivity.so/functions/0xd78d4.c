// 功能：platformtheme::Animation_Setinit(SenceEnum)：场景切换总入口；打印日志，目标为 0 或 4 直接返回；若已在动画中(this+0x580!=0)则记录等待目标或先调用 Animation_Pstop_init 处理 P 挡退出；否则按当前场景 this+0x574 启动对应的 *end_init 退场动画并记录目标场景 this+0x578、置 this+0x580=1；若当前已在目标场景，目标为 2 时按 getHGearSta 切换 P.png/H.png 挡位图片与 showPgear 标志并可能触发 Animation_Pend_init，目标为 1 或 3 时调用 INFOobj_show(this,this+0x584)。
// 名称：Animation_Setinit
// 地址：0xd78d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::Animation_Setinit(SenceEnum) */

void __thiscall platformtheme::Animation_Setinit(platformtheme *this,uint param_2)

{
  bool bVar1;
  byte bVar2;
  QDebug *pQVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  platformtheme pVar7;
  int iVar8;
  undefined2 uVar9;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  uStack_3c = 0x440;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "void platformtheme::Animation_Setinit(SenceEnum)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_4c);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x440);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Animation_Setinit");
  QString::QString(aQStack_48,"===|Animation_Setinit: %1");
  uVar9 = 0;
  QString::arg(aQStack_44,aQStack_48,param_2,0,10,0x20);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_44);
  QDebug::operator<<(pQVar3,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  if ((param_2 & 0xfffffffb) == 0) {
    return;
  }
  if (*(int *)(this + 0x580) != 0) {
    if ((param_2 != 1) || (this[0x55c] == (platformtheme)0x0)) {
      *(uint *)(this + 0x57c) = param_2;
      return;
    }
    Animation_Pstop_init(this,true);
  }
  if (*(uint *)(this + 0x574) != param_2) {
    if (param_2 == 2) {
      iVar5 = getHGearSta(this,true);
      this[0x1e0] = (platformtheme)(iVar5 == 0);
    }
    iVar5 = *(int *)(this + 0x574);
    if (iVar5 == 0) {
      if (param_2 == 1) {
        Animation_Mstart_init(this);
      }
      else if (param_2 == 2) {
        Animation_Pstart_init(this);
      }
      else if (param_2 == 3) {
        Animation_Astart_init(this);
      }
    }
    else if (iVar5 == 1) {
      Animation_Mend_init(this);
    }
    else if (iVar5 == 2) {
      Animation_Pend_init(this);
    }
    else if (iVar5 == 3) {
      Animation_Aend_init(this);
    }
    *(uint *)(this + 0x578) = param_2;
    *(undefined4 *)(this + 0x580) = 1;
    return;
  }
  if (param_2 != 2) {
    if ((param_2 & 0xfffffffd) == 1) {
      INFOobj_show(this,*(undefined4 *)(this + 0x584));
      return;
    }
    return;
  }
  local_40 = 1;
  uStack_3c = 0x454;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "void platformtheme::Animation_Setinit(SenceEnum)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_44,"showPgear");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(bool)this[0x1e0]);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"getHGearSta()");
  bVar1 = (bool)getHGearSta(this,true);
  QDebug::operator<<(pQVar3,bVar1);
  QDebug::~QDebug((QDebug *)aQStack_44);
  if (*(int *)(*(int *)(this + 0x5c8) + 4) == 0) {
LAB_000d7aa2:
    if (this[0x5cc] == (platformtheme)0x0) {
      iVar5 = getHGearSta(this,true);
      if (iVar5 == 0) {
        iVar5 = QPixmap::isNull();
        iVar8 = *(int *)(this + 0x428);
        if (iVar5 == 0) {
          QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
        }
        else {
          QString::QString(aQStack_44,&DAT_0018b99a);
          QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0,0);
          QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
          QPixmap::~QPixmap((QPixmap *)&local_40);
          QString::~QString(aQStack_44);
        }
        pVar7 = (platformtheme)0x1;
      }
      else {
        iVar5 = QPixmap::isNull();
        iVar8 = *(int *)(this + 0x428);
        if (iVar5 == 0) {
          QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
        }
        else {
          QString::QString(aQStack_44,&DAT_0018b94c);
          QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0,0);
          QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
          QPixmap::~QPixmap((QPixmap *)&local_40);
          QString::~QString(aQStack_44);
        }
        pVar7 = (platformtheme)0x0;
      }
      this[0x1e0] = pVar7;
      return;
    }
  }
  else {
    pVar7 = this[0x1e0];
    uVar4 = getHGearSta(this,true);
    if ((byte)pVar7 != uVar4) {
      if (this[0x301] != (platformtheme)0x0) {
        pVar7 = this[0x302];
        ConfigWord::GetInstance();
        uVar4 = ConfigWord::isUnableFestival();
        if ((byte)pVar7 != uVar4) goto LAB_000d7a66;
      }
      if (this[0x303] == (platformtheme)0x0) goto LAB_000d7aa2;
    }
LAB_000d7a66:
    if (this[0x5cc] == (platformtheme)0x0) {
      bVar2 = getHGearSta(this,true);
      this[0x1e0] = (platformtheme)(bVar2 ^ 1);
      Animation_Pend_init(this);
      this[0x303] = (platformtheme)0x0;
      *(undefined4 *)(this + 0x578) = 2;
      *(undefined4 *)(this + 0x580) = 1;
      return;
    }
  }
  iVar5 = getHGearSta(this,true);
  iVar8 = *(int *)(this + 0x3b8);
  if (iVar5 == 0) {
    QString::QString(aQStack_48,"%1");
    QString::arg(aQStack_44,aQStack_48,this + 0x608,0,CONCAT22(uVar9,0x20));
    uVar6 = QString::append(aQStack_44,"/P.png");
    QPixmap::QPixmap((QPixmap *)&local_40,uVar6,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
  }
  else {
    QString::QString(aQStack_48,"%1");
    QString::arg(aQStack_44,aQStack_48,this + 0x608,0,CONCAT22(uVar9,0x20));
    uVar6 = QString::append(aQStack_44,"/H.png");
    QPixmap::QPixmap((QPixmap *)&local_40,uVar6,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
  }
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  return;
}
