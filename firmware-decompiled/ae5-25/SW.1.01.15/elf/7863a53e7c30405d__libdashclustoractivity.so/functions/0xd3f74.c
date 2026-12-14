// 功能：platformtheme::PGEARobj_showInit(bool)：根据参数显示/隐藏挡位与节日彩蛋界面；参数为假时隐藏彩蛋、把 this+0x1ec 控件背景设为黑色；为真时读取档位状态决定显示 P 档或 H 档图片（this+0x428 图形项，this[0x1e0] 标志），并调用 EGGSobj_show 与 PgearUiSheet 显示对应场景，最后保存 this[0x55c]=param_1。
// 名称：PGEARobj_showInit
// 地址：0xd3f74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::PGEARobj_showInit(bool) */

void __thiscall platformtheme::PGEARobj_showInit(platformtheme *this,bool param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  QString *pQVar5;
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (!param_1) {
    EGGSobj_show(this,param_1,param_1);
    pQVar5 = *(QString **)(this + 0x1ec);
    QString::QString((QString *)&local_38,"background: black;");
    QWidget::setStyleSheet(pQVar5);
    QString::~QString((QString *)&local_38);
    goto LAB_000d3ff8;
  }
  if ((*(int *)(*(int *)(this + 0x5c8) + 4) == 0) ||
     ((iVar1 = getHGearSta(this,false), iVar1 != 0 && (this[0x5cc] == (platformtheme)0x0)))) {
LAB_000d3f8c:
    iVar1 = getHGearSta(this,false);
    if (iVar1 == 0) {
      iVar1 = QPixmap::isNull();
      iVar4 = *(int *)(this + 0x428);
      if (iVar1 == 0) {
        QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar4 + 8));
      }
      else {
        QString::QString(aQStack_3c,&DAT_0018b99a);
        QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0,0);
        QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar4 + 8));
        QPixmap::~QPixmap((QPixmap *)&local_38);
        QString::~QString(aQStack_3c);
      }
      local_38 = 1;
      uStack_34 = 0x268;
      local_30 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_2c = "void platformtheme::PGEARobj_showInit(bool)";
      local_28 = "default";
      QMessageLogger::debug();
      QDebug::operator<<((QDebug *)aQStack_3c,"Pgear!");
      QDebug::~QDebug((QDebug *)aQStack_3c);
      this[0x1e0] = (platformtheme)0x1;
    }
    else {
      iVar1 = QPixmap::isNull();
      iVar4 = *(int *)(this + 0x428);
      if (iVar1 == 0) {
        QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar4 + 8));
      }
      else {
        QString::QString(aQStack_3c,&DAT_0018b94c);
        QPixmap::QPixmap((QPixmap *)&local_38,aQStack_3c,0);
        QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar4 + 8));
        QPixmap::~QPixmap((QPixmap *)&local_38);
        QString::~QString(aQStack_3c);
      }
      local_38 = 1;
      uStack_34 = 0x263;
      local_30 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_2c = "void platformtheme::PGEARobj_showInit(bool)";
      local_28 = "default";
      QMessageLogger::debug();
      QDebug::operator<<((QDebug *)aQStack_3c,"Hgear!");
      QDebug::~QDebug((QDebug *)aQStack_3c);
      this[0x1e0] = (platformtheme)0x0;
    }
    bVar3 = false;
    bVar2 = true;
  }
  else {
    ConfigWord::GetInstance();
    iVar1 = ConfigWord::isUnableFestival();
    if (iVar1 != 0) goto LAB_000d3f8c;
    bVar3 = true;
    bVar2 = false;
  }
  EGGSobj_show(this,bVar2,bVar3);
  PgearUiSheet();
LAB_000d3ff8:
  this[0x55c] = (platformtheme)param_1;
  return;
}
