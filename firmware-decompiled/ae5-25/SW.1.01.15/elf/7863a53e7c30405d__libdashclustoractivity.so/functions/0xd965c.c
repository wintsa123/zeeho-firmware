// 功能：功能未能确认；可见对 property_get、QString::QString 的调用。
// 名称：slots_Wallpaper_update
// 地址：0xd965c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_Wallpaper_update(int, bool) */

void __thiscall platformtheme::slots_Wallpaper_update(platformtheme *this,int param_1,bool param_2)

{
  bool bVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  QDebug *pQVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  QVariant *pQVar10;
  uint in_fpscr;
  undefined4 uVar11;
  undefined4 in_stack_fffffe48;
  undefined2 uVar12;
  int local_1a8;
  int local_1a4;
  undefined4 *local_18c;
  QString aQStack_188 [4];
  QString aQStack_184 [4];
  QString aQStack_180 [4];
  QPainter aQStack_17c [4];
  QPainterPath aQStack_178 [4];
  QRegion aQStack_174 [4];
  QPainter aQStack_170 [4];
  QPainter aQStack_16c [4];
  QDebug aQStack_168 [4];
  QFile aQStack_164 [8];
  QDebug aQStack_15c [8];
  undefined4 local_154;
  undefined4 local_150;
  char *local_14c;
  char *local_148;
  char *local_144;
  QPixmap aQStack_140 [24];
  QPixmap aQStack_128 [24];
  QString aQStack_110 [24];
  QString aQStack_f8 [24];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 *local_c8;
  undefined4 local_c4;
  char *local_c0;
  char *local_bc;
  char *local_b8;
  char local_b0 [132];

  uVar12 = (undefined2)((uint)in_stack_fffffe48 >> 0x10);
  local_b0[0] = '\0';
  local_b0[1] = '\0';
  local_b0[2] = '\0';
  local_b0[3] = '\0';
  memset(local_b0 + 4,0,0x7c);
  property_get("persist.sys.wallpapername",local_b0,"7");
  QString::QString((QString *)&local_c8,local_b0);
  iVar5 = QString::toInt((bool *)&local_c8,0);
  QString::~QString((QString *)&local_c8);
  local_1a8 = param_1;
  if (param_1 == 0) {
    local_c8 = (undefined4 *)0x1;
    local_c4 = 0x8d3;
    local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
    local_b8 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"saveset:");
    QDebug::operator<<(pQVar6,iVar5);
    QDebug::~QDebug((QDebug *)&local_e0);
    local_1a8 = iVar5;
  }
  if ((*(int *)(this + 0x63c) == local_1a8) && (!param_2)) {
    local_c8 = (undefined4 *)0x1;
    local_c4 = 0x8d7;
    local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
    local_b8 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
    QDebug::operator<<(pQVar6,"the same m_Wallpaper_nowset");
    QDebug::~QDebug((QDebug *)&local_e0);
    return;
  }
  iVar7 = *(int *)(this + 0x410);
  QPixmap::QPixmap((QPixmap *)&local_c8);
  QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar7 + 8));
  QPixmap::~QPixmap((QPixmap *)&local_c8);
  iVar7 = *(int *)(this + 0x418);
  QPixmap::QPixmap((QPixmap *)&local_c8);
  QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar7 + 8));
  QPixmap::~QPixmap((QPixmap *)&local_c8);
  iVar7 = *(int *)(this + 0x400);
  QPixmap::QPixmap((QPixmap *)&local_c8);
  QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar7 + 8));
  QPixmap::~QPixmap((QPixmap *)&local_c8);
  local_c8 = (undefined4 *)0x1;
  local_c4 = 0x8de;
  local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
  local_b8 = "default";
  QMessageLogger::debug();
  pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
  QDebug::operator<<(pQVar6,"clear");
  QDebug::~QDebug((QDebug *)&local_e0);
  local_18c = &QArrayData::shared_null;
  QString::QString(aQStack_110,"%1/%2");
  QString::QString(aQStack_f8,"/media/flash/userdata/wallpaper");
  QString::arg((QDebug *)&local_e0,aQStack_110,aQStack_f8,0,CONCAT22(uVar12,0x20));
  uVar12 = 0;
  QString::arg((QString *)&local_c8,(QDebug *)&local_e0,local_1a8,0,10,0x20);
  puVar9 = local_18c;
  local_18c = local_c8;
  local_c8 = puVar9;
  QString::~QString((QString *)&local_c8);
  QString::~QString((QString *)&local_e0);
  QString::~QString(aQStack_f8);
  QString::~QString(aQStack_110);
  local_c8 = (undefined4 *)0x1;
  local_c4 = 0x8e4;
  local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
  local_b8 = "default";
  QMessageLogger::debug();
  pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
  QDebug::operator<<(pQVar6,(QString *)&local_18c);
  QDebug::~QDebug((QDebug *)&local_e0);
  QString::QString(aQStack_f8,"%1/%2");
  uVar11 = CONCAT22(uVar12,0x20);
  QString::arg((QDebug *)&local_e0,aQStack_f8,(QString *)&local_18c,0,uVar11);
  uVar12 = (undefined2)((uint)uVar11 >> 0x10);
  QString::QString((QString *)&local_c8,"1_top.png");
  uVar11 = CONCAT22(uVar12,0x20);
  QString::arg(aQStack_188,(QDebug *)&local_e0,(QString *)&local_c8,0,uVar11);
  uVar12 = (undefined2)((uint)uVar11 >> 0x10);
  QString::~QString((QString *)&local_c8);
  QString::~QString((QString *)&local_e0);
  QString::~QString(aQStack_f8);
  QPixmap::QPixmap(aQStack_140,aQStack_188,0);
  QString::QString(aQStack_f8,"%1/%2");
  uVar11 = CONCAT22(uVar12,0x20);
  QString::arg((QDebug *)&local_e0,aQStack_f8,(QString *)&local_18c,0,uVar11);
  uVar12 = (undefined2)((uint)uVar11 >> 0x10);
  QString::QString((QString *)&local_c8,"1_bot.png");
  uVar11 = CONCAT22(uVar12,0x20);
  QString::arg(aQStack_184,(QDebug *)&local_e0,(QString *)&local_c8,0,uVar11);
  uVar12 = (undefined2)((uint)uVar11 >> 0x10);
  QString::~QString((QString *)&local_c8);
  QString::~QString((QString *)&local_e0);
  QString::~QString(aQStack_f8);
  QPixmap::QPixmap(aQStack_128,aQStack_184,0);
  iVar7 = QPixmap::isNull();
  if (((iVar7 != 0) || (iVar7 = QPixmap::isNull(), iVar7 != 0)) || (param_2)) {
    QString::QString(aQStack_f8,"%1/%2");
    uVar11 = CONCAT22(uVar12,0x20);
    QString::arg((QDebug *)&local_e0,aQStack_f8,(QString *)&local_18c,0,uVar11);
    uVar12 = (undefined2)((uint)uVar11 >> 0x10);
    QString::QString((QString *)&local_c8,"1.png");
    uVar11 = CONCAT22(uVar12,0x20);
    QString::arg(aQStack_180,(QDebug *)&local_e0,(QString *)&local_c8,0,uVar11);
    uVar12 = (undefined2)((uint)uVar11 >> 0x10);
    QString::~QString((QString *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::~QString(aQStack_f8);
    QPixmap::QPixmap((QPixmap *)aQStack_110,aQStack_180,0);
    local_1a4 = QPixmap::isNull();
    if (local_1a4 == 0) {
      QPixmap::QPixmap((QPixmap *)aQStack_f8,0x133,0x1cc);
      QColor::QColor((QColor *)&local_c8,0x13);
      QPixmap::fill((QColor *)aQStack_f8);
      QPainter::QPainter(aQStack_17c,(QPaintDevice *)aQStack_f8);
      QPainter::setRenderHints(aQStack_17c,5,1);
      QPainterPath::QPainterPath(aQStack_178);
      local_c0 = (char *)0x43998000;
      local_c8 = (undefined4 *)0x0;
      local_c4 = 0;
      local_bc = (char *)0x43e60000;
      QPainterPath::addRoundedRect(0x41c00000,aQStack_178,(QString *)&local_c8,0);
      QMatrix::QMatrix((QMatrix *)&local_c8);
      QPainterPath::toFillPolygon((QMatrix *)&local_154);
      QPolygonF::toPolygon();
      QRegion::QRegion(aQStack_174,&local_e0,0);
      QVector<QPoint>::~QVector((QVector<QPoint> *)&local_e0);
      QVector<QPointF>::~QVector((QVector<QPointF> *)&local_154);
      QPainter::setClipRegion(aQStack_17c,aQStack_174,1);
      local_c8 = (undefined4 *)0x0;
      local_c0 = (char *)0x43998000;
      local_c4 = 0;
      local_e0 = 0;
      local_dc = 0;
      local_d8 = 0;
      local_d4 = 0;
      local_bc = (char *)0x43e60000;
      QPainter::drawPixmap((QRectF *)aQStack_17c,(QPixmap *)&local_c8,(QRectF *)aQStack_110);
      QPainter::end();
      QString::QString((QString *)&local_c8,&DAT_0018d121);
      QPixmap::QPixmap((QPixmap *)&local_e0,(QPixmap *)&local_c8,0);
      QString::~QString((QString *)&local_c8);
      QPainter::QPainter(aQStack_170,(QPaintDevice *)&local_e0);
      QPainter::setRenderHints(aQStack_170,5,1);
      iVar7 = QPixmap::width();
      uVar11 = VectorSignedToFloat(iVar7 / 2,(byte)(in_fpscr >> 0x16) & 3);
      iVar7 = QPixmap::height();
      local_c4 = VectorSignedToFloat(iVar7 / 2,(byte)(in_fpscr >> 0x16) & 3);
      local_c8 = (undefined4 *)uVar11;
      QPainter::translate((QPointF *)aQStack_170);
      QPainter::rotate(10.0);
      QPainter::setOpacity(0.8);
      iVar7 = QPixmap::width();
      iVar8 = QPixmap::height();
      local_c8 = (undefined4 *)VectorSignedToFloat(-(iVar7 / 2),(byte)(in_fpscr >> 0x16) & 3);
      local_c4 = VectorSignedToFloat(-(iVar8 / 2),(byte)(in_fpscr >> 0x16) & 3);
      QPainter::drawPixmap((QPointF *)aQStack_170,(QPaintDevice *)&local_c8);
      QPainter::end();
      QGraphicsPixmapItem::setPixmap((QPixmap *)(*(int *)(this + 0x410) + 8));
      QString::QString((QString *)&local_154,&DAT_0018d147);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_154,0);
      QString::~QString((QString *)&local_154);
      QPainter::QPainter(aQStack_16c,(QPaintDevice *)&local_c8);
      QPainter::setRenderHints(aQStack_16c,5,1);
      QPainter::setOpacity(0.8);
      local_154 = 0;
      local_150 = 0;
      QPainter::drawPixmap((QPointF *)aQStack_16c,(QPixmap *)&local_154);
      QPainter::end();
      QGraphicsPixmapItem::setPixmap((QPixmap *)(*(int *)(this + 0x418) + 8));
      local_154 = 1;
      local_150 = 0x90e;
      local_14c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_148 = "void platformtheme::slots_Wallpaper_update(int, bool)";
      local_144 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(aQStack_15c,"slot_Wallpaper_update_cardsize");
      iVar7 = QPixmap::width();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,iVar7);
      iVar7 = QPixmap::height();
      QDebug::operator<<(pQVar6,iVar7);
      QDebug::~QDebug(aQStack_15c);
      iVar7 = QPixmap::width();
      if ((iVar7 == 0x133) && (iVar7 = QPixmap::height(), iVar7 == 0x1cc)) {
        QFile::QFile(aQStack_164,aQStack_188);
        QFile::QFile((QFile *)aQStack_15c,aQStack_184);
        iVar7 = QFile::exists();
        uVar4 = false;
        if (iVar7 != 0) {
          uVar4 = QFile::remove();
        }
        iVar7 = QFile::exists();
        uVar2 = false;
        if (iVar7 != 0) {
          uVar2 = QFile::remove();
        }
        local_154 = 1;
        local_150 = 0x91d;
        local_14c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_148 = "void platformtheme::slots_Wallpaper_update(int, bool)";
        local_144 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<(aQStack_168,"slot_Wallpaper_update");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,&DAT_0018d19d);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(bool)uVar4);
        QDebug::operator<<(pQVar6,(bool)uVar2);
        QDebug::~QDebug(aQStack_168);
        QFile::~QFile((QFile *)aQStack_15c);
        QFile::~QFile(aQStack_164);
      }
      else {
        bVar3 = (bool)QPixmap::save((QString *)&local_e0,(char *)aQStack_184,0x18d18c);
        bVar1 = (bool)QPixmap::save((QString *)&local_c8,(char *)aQStack_188,0x18d18c);
        local_154 = 1;
        local_150 = 0x912;
        local_14c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_148 = "void platformtheme::slots_Wallpaper_update(int, bool)";
        local_144 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<(aQStack_15c,"slot_Wallpaper_update");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,&DAT_0018d190);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,bVar3);
        QDebug::operator<<(pQVar6,bVar1);
        QDebug::~QDebug(aQStack_15c);
      }
      QPainter::~QPainter(aQStack_16c);
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QPainter::~QPainter(aQStack_170);
      QPixmap::~QPixmap((QPixmap *)&local_e0);
      QRegion::~QRegion(aQStack_174);
      QPainterPath::~QPainterPath(aQStack_178);
      QPainter::~QPainter(aQStack_17c);
      QPixmap::~QPixmap((QPixmap *)aQStack_f8);
    }
    else {
      local_c8 = (undefined4 *)0x1;
      local_c4 = 0x920;
      local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
      local_b8 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
      QDebug::operator<<(pQVar6,&DAT_0018d1aa);
      QDebug::~QDebug((QDebug *)&local_e0);
    }
    QPixmap::~QPixmap((QPixmap *)aQStack_110);
    QString::~QString(aQStack_180);
  }
  else {
    QGraphicsPixmapItem::setPixmap((QPixmap *)(*(int *)(this + 0x410) + 8));
    QGraphicsPixmapItem::setPixmap((QPixmap *)(*(int *)(this + 0x418) + 8));
    local_c8 = (undefined4 *)0x1;
    local_c4 = 0x8ed;
    local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
    local_b8 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
    QDebug::operator<<(pQVar6,&DAT_0018d110);
    QDebug::~QDebug((QDebug *)&local_e0);
    local_1a4 = 0;
  }
  QString::QString(aQStack_f8,"%1/%2");
  uVar11 = CONCAT22(uVar12,0x20);
  QString::arg((QDebug *)&local_e0,aQStack_f8,(QString *)&local_18c,0,uVar11);
  uVar12 = (undefined2)((uint)uVar11 >> 0x10);
  QString::QString((QString *)&local_c8,"2_1024_600.png");
  uVar11 = CONCAT22(uVar12,0x20);
  QString::arg((QString *)aQStack_16c,(QDebug *)&local_e0,(QString *)&local_c8,0,uVar11);
  uVar12 = (undefined2)((uint)uVar11 >> 0x10);
  QString::~QString((QString *)&local_c8);
  QString::~QString((QString *)&local_e0);
  QString::~QString(aQStack_f8);
  QPixmap::QPixmap((QPixmap *)aQStack_110,aQStack_16c,0);
  iVar7 = QPixmap::isNull();
  if ((iVar7 != 0) || (param_2)) {
    QString::QString(aQStack_f8,"%1/%2");
    uVar11 = CONCAT22(uVar12,0x20);
    QString::arg((QDebug *)&local_e0,aQStack_f8,(QString *)&local_18c,0,uVar11);
    uVar12 = (undefined2)((uint)uVar11 >> 0x10);
    QString::QString((QString *)&local_c8,"2.png");
    QString::arg(aQStack_168,(QString *)&local_e0,(QString *)&local_c8,0,CONCAT22(uVar12,0x20));
    QString::~QString((QString *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::~QString(aQStack_f8);
    QPixmap::QPixmap((QPixmap *)aQStack_f8,aQStack_168,0);
    iVar7 = QPixmap::isNull();
    local_c8 = (undefined4 *)0x1;
    if (iVar7 == 0) {
      local_c4 = 0x92e;
      local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
      local_b8 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update_bgsize");
      iVar8 = QPixmap::width();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,iVar8);
      iVar8 = QPixmap::height();
      QDebug::operator<<(pQVar6,iVar8);
      QDebug::~QDebug((QDebug *)&local_e0);
      iVar8 = QPixmap::width();
      if ((iVar8 == 0x400) && (iVar8 = QPixmap::height(), iVar8 == 600)) {
        QPainter::QPainter((QPainter *)aQStack_15c,(QPaintDevice *)aQStack_f8);
        QPainter::setRenderHints((QPainter *)aQStack_15c,5,1);
        QString::QString((QString *)&local_154,&DAT_0018d1f7);
        QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_154,0);
        local_e0 = 0;
        local_dc = 0;
        QPainter::drawPixmap((QPointF *)aQStack_15c,(QFile *)&local_e0);
        QPixmap::~QPixmap((QPixmap *)&local_c8);
        QString::~QString((QString *)&local_154);
        QPainter::end();
        QGraphicsPixmapItem::setPixmap((QPixmap *)(*(int *)(this + 0x400) + 8));
        QFile::QFile((QFile *)&local_e0,(QString *)aQStack_16c);
        iVar8 = QFile::exists();
        uVar4 = false;
        if (iVar8 != 0) {
          uVar4 = QFile::remove();
        }
        local_c8 = (undefined4 *)0x1;
        local_c4 = 0x944;
        local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
        local_b8 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_154,"slot_Wallpaper_update");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,&LAB_0018d22c_1);
        QDebug::operator<<(pQVar6,(bool)uVar4);
        QDebug::~QDebug((QDebug *)&local_154);
        QFile::~QFile((QFile *)&local_e0);
        QPainter::~QPainter((QPainter *)aQStack_15c);
      }
      else {
        QPixmap::QPixmap((QPixmap *)&local_e0,0x400,600);
        QPainter::QPainter((QPainter *)aQStack_164,(QPaintDevice *)&local_e0);
        QPainter::setRenderHints((QPainter *)aQStack_164,5,1);
        local_c0 = (char *)0x44800000;
        local_c8 = (undefined4 *)0x0;
        local_bc = (char *)0x44160000;
        local_154 = 0;
        local_150 = 0;
        local_14c = (char *)0x0;
        local_148 = (char *)0x0;
        local_c4 = 0;
        QPainter::drawPixmap((QRectF *)aQStack_164,(QPixmap *)&local_c8,(QRectF *)aQStack_f8);
        QString::QString((QString *)aQStack_15c,&DAT_0018d1f7);
        QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)aQStack_15c,0);
        local_154 = 0;
        local_150 = 0;
        QPainter::drawPixmap((QPointF *)aQStack_164,(QDebug *)&local_154);
        QPixmap::~QPixmap((QPixmap *)&local_c8);
        QString::~QString((QString *)aQStack_15c);
        QPainter::end();
        QGraphicsPixmapItem::setPixmap((QPixmap *)(*(int *)(this + 0x400) + 8));
        bVar3 = (bool)QPixmap::save((QString *)&local_e0,(char *)aQStack_16c,0x18d18c);
        local_c8 = (undefined4 *)0x1;
        local_c4 = 0x938;
        local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
        local_b8 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_154,"slot_Wallpaper_update");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,&DAT_0018d220);
        QDebug::operator<<(pQVar6,bVar3);
        QDebug::~QDebug((QDebug *)&local_154);
        QPainter::~QPainter((QPainter *)aQStack_164);
        QPixmap::~QPixmap((QPixmap *)&local_e0);
      }
    }
    else {
      local_c4 = 0x947;
      local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
      local_b8 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
      QDebug::operator<<(pQVar6,&DAT_0018d23a);
      QDebug::~QDebug((QDebug *)&local_e0);
    }
    QPixmap::~QPixmap((QPixmap *)aQStack_f8);
    QString::~QString((QString *)aQStack_168);
    if ((local_1a4 == 0) || (iVar7 == 0)) goto LAB_000da070;
    iVar8 = *(int *)(this + 0x410);
    QString::QString((QString *)&local_e0,&DAT_0018d24a);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    iVar8 = *(int *)(this + 0x418);
    QString::QString((QString *)&local_e0,&DAT_0018d260);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    iVar8 = *(int *)(this + 0x400);
    QString::QString((QString *)&local_e0,&DAT_0018d276);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    pQVar10 = *(QVariant **)(this + 0x640);
    QVariant::QVariant((QVariant *)&local_c8,0.0);
    QVariantAnimation::setEndValue(pQVar10);
    QVariant::~QVariant((QVariant *)&local_c8);
    if ((*(int *)(this + 0x574) == 1) && (*(int *)(this + 0x580) == 0)) {
      QGraphicsItem::setOpacity(0.0);
    }
    QPixmap::QPixmap((QPixmap *)&local_c8);
    QPixmap::operator=((QPixmap *)(this + 0x60c),(QString *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QPixmap::QPixmap((QPixmap *)&local_c8);
    QPixmap::operator=((QPixmap *)(this + 0x624),(QString *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    *(undefined4 *)(this + 0x63c) = 7;
    local_c8 = (undefined4 *)0x1;
    if (local_1a8 == 7) {
      local_c4 = 0x956;
      local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
      local_b8 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
      QDebug::operator<<(pQVar6,"reset");
      QDebug::~QDebug((QDebug *)&local_e0);
    }
    else {
      local_c4 = 0x959;
      local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
      local_b8 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
      QDebug::operator<<(pQVar6,"all null");
      iVar7 = 0;
      QDebug::~QDebug((QDebug *)&local_e0);
    }
    iVar8 = *(int *)(this + 0x420);
    QString::QString((QString *)&local_e0,&DAT_0018d29c);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x450) + 8));
    QString::QString((QString *)&local_e0,&DAT_0018b827);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x304),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b843);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x31c),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b859);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x334),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b872);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x34c),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b88e);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x364),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b8aa);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x37c),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b8c6);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x394),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
  }
  else {
    QGraphicsPixmapItem::setPixmap((QPixmap *)(*(int *)(this + 0x400) + 8));
    local_c8 = (undefined4 *)0x1;
    local_c4 = 0x929;
    local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
    local_b8 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
    QDebug::operator<<(pQVar6,&DAT_0018d1c9);
    iVar7 = 0;
    QDebug::~QDebug((QDebug *)&local_e0);
LAB_000da070:
    *(int *)(this + 0x63c) = local_1a8;
    local_c8 = (undefined4 *)0x1;
    local_c4 = 0x968;
    local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
    local_b8 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"set success");
    QDebug::operator<<(pQVar6,*(int *)(this + 0x63c));
    QDebug::~QDebug((QDebug *)&local_e0);
    if (local_1a4 != 0) {
      iVar8 = *(int *)(this + 0x410);
      QString::QString((QString *)&local_e0,&DAT_0018d24a);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      iVar8 = *(int *)(this + 0x418);
      QString::QString((QString *)&local_e0,&DAT_0018d260);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
    }
    if (iVar7 == 0) {
      pQVar10 = *(QVariant **)(this + 0x640);
      QVariant::QVariant((QVariant *)&local_c8,1.0);
      QVariantAnimation::setEndValue(pQVar10);
      QVariant::~QVariant((QVariant *)&local_c8);
      if ((*(int *)(this + 0x574) != 2) && (*(int *)(this + 0x580) == 0)) {
        QGraphicsItem::setOpacity(1.0);
      }
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x400) + 8));
      QString::QString((QString *)&local_e0,&DAT_0018d2bb);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
      QPixmap::operator=((QPixmap *)(this + 0x624),(QString *)&local_c8);
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      QString::QString((QString *)&local_e0,&DAT_0018d2e8);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
      QPixmap::operator=((QPixmap *)(this + 0x60c),(QString *)&local_c8);
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      iVar7 = *(int *)(this + 0x420);
      QPixmap::QPixmap((QPixmap *)&local_c8);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar7 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x450) + 8));
      QString::QString((QString *)&local_e0,&DAT_0018d315);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
      QPixmap::operator=((QPixmap *)(this + 0x304),(QString *)&local_c8);
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      QString::QString((QString *)&local_e0,&DAT_0018d341);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
      QPixmap::operator=((QPixmap *)(this + 0x31c),(QString *)&local_c8);
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      QString::QString((QString *)&local_e0,&DAT_0018d367);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
      QPixmap::operator=((QPixmap *)(this + 0x334),(QPixmap *)&local_c8);
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      QString::QString((QString *)&local_e0,&DAT_0018d390);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
      QPixmap::operator=((QPixmap *)(this + 0x34c),(QPixmap *)&local_c8);
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      QString::QString((QString *)&local_e0,&DAT_0018d3bc);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
      QPixmap::operator=((QPixmap *)(this + 0x364),(QPixmap *)&local_c8);
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      QString::QString((QString *)&local_e0,&DAT_0018d3e8);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
      QPixmap::operator=((QPixmap *)(this + 0x37c),(QPixmap *)&local_c8);
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      QString::QString((QString *)&local_e0,&DAT_0018d414);
      QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
      QPixmap::operator=((QPixmap *)(this + 0x394),(QPixmap *)&local_c8);
      iVar7 = 1;
      QPixmap::~QPixmap((QPixmap *)&local_c8);
      QString::~QString((QString *)&local_e0);
      goto LAB_000da798;
    }
    iVar8 = *(int *)(this + 0x400);
    QString::QString((QString *)&local_e0,&DAT_0018d276);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    pQVar10 = *(QVariant **)(this + 0x640);
    QVariant::QVariant((QVariant *)&local_c8,0.0);
    QVariantAnimation::setEndValue(pQVar10);
    QVariant::~QVariant((QVariant *)&local_c8);
    if ((*(int *)(this + 0x574) == 1) && (*(int *)(this + 0x580) == 0)) {
      QGraphicsItem::setOpacity(0.0);
    }
    QString::QString((QString *)&local_e0,"");
    QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x624),(QString *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,"");
    QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x60c),(QString *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    iVar8 = *(int *)(this + 0x420);
    QString::QString((QString *)&local_e0,&DAT_0018d29c);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar8 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x450) + 8));
    QString::QString((QString *)&local_e0,&DAT_0018b827);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x304),(QString *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b843);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x31c),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b859);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QDebug *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x334),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b872);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x34c),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b88e);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x364),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b8aa);
    QPixmap::QPixmap((QPixmap *)&local_c8,(QString *)&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x37c),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
    QString::~QString((QString *)&local_e0);
    QString::QString((QString *)&local_e0,&DAT_0018b8c6);
    QPixmap::QPixmap((QPixmap *)&local_c8,&local_e0,0);
    QPixmap::operator=((QPixmap *)(this + 0x394),(QPixmap *)&local_c8);
    QPixmap::~QPixmap((QPixmap *)&local_c8);
  }
  QString::~QString((QString *)&local_e0);
LAB_000da798:
  if ((*(int *)(this + 0x574) == 2) && (this[0x1e1] == (platformtheme)0x0)) {
    iVar8 = QPixmap::isNull();
    if (iVar8 == 0) {
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x430) + 8));
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x438) + 8));
    }
    else {
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x430) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x438) + 8));
    }
  }
  if ((*(int *)(this + 0x63c) != iVar5) || (param_2)) {
    QString::number((int)&local_e0,*(int *)(this + 0x63c));
    QString::toStdString_abi_cxx11_();
    property_set("persist.sys.wallpapername",local_c8);
    std::__cxx11::string::_M_dispose();
    QString::~QString((QString *)&local_e0);
    local_c8 = (undefined4 *)0x1;
    local_c4 = 0x99c;
    local_c0 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_bc = "void platformtheme::slots_Wallpaper_update(int, bool)";
    local_b8 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_e0,"slot_Wallpaper_update");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"save");
    QDebug::operator<<(pQVar6,*(int *)(this + 0x63c));
    QDebug::~QDebug((QDebug *)&local_e0);
    if (iVar7 == 0) {
      iVar5 = MCUCOMModule::GetInstance();
    }
    else {
      iVar5 = MCUCOMModule::GetInstance();
    }
    MCUCOMModule::sendCustomWallpaperUsedStatusResp(iVar5);
  }
  slot_delayUpdateGear(this);
  m_sigUpdateToolBar(this);
  QPixmap::~QPixmap((QPixmap *)aQStack_110);
  QString::~QString((QString *)aQStack_16c);
  QPixmap::~QPixmap(aQStack_128);
  QString::~QString(aQStack_184);
  QPixmap::~QPixmap(aQStack_140);
  QString::~QString(aQStack_188);
  QString::~QString((QString *)&local_18c);
  return;
}
