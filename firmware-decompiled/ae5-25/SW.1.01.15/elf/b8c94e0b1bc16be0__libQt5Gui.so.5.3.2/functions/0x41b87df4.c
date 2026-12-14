// 功能：实现 clipRegion：处理相关业务逻辑；调用 QPainter::clipRegion、QMessageLogger::warning、QRegion::QRegion、FUN_41b864e2、FUN_41b8ee32，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41b87ee4，按多分支选择处理路径。
// 名称：clipRegion
// 地址：0x41b87df4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::clipRegion() const */

QRegion * QPainter::clipRegion(void)

{
  QRegion *in_r0;
  undefined4 *puVar1;
  QRegion *pQVar2;
  undefined4 uVar3;
  QRegion *pQVar4;
  int *in_r1;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_a0;
  QRegion *local_94;
  undefined4 local_8c;
  QPainterPath aQStack_88 [4];
  QMatrix aQStack_84 [4];
  QRegion aQStack_80 [4];
  undefined4 local_7c [4];
  undefined4 local_6c [6];
  undefined4 local_54;
  undefined4 uStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;

  iVar6 = *in_r1;
  if (*(int *)(iVar6 + 0x58) == 0) {
    local_54 = 1;
    uStack_50 = 0x9c8;
    local_4c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_48 = "QRegion QPainter::clipRegion() const";
    local_44 = "default";
    QMessageLogger::warning((char *)&local_54,"QPainter::clipRegion: Painter not active");
    QRegion::QRegion(in_r0);
  }
  else {
    QRegion::QRegion((QRegion *)&local_8c);
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x40) << 0x1f)) {
      FUN_41b864e2(*in_r1);
    }
    bVar7 = true;
    for (local_a0 = 0; iVar5 = *(int *)(*(int *)(iVar6 + 8) + 0x3c),
        local_a0 < *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8); local_a0 = local_a0 + 1) {
      puVar1 = (undefined4 *)FUN_41b8ee32(*(int *)(iVar6 + 8) + 0x3c,local_a0);
      switch(*puVar1) {
      case 0:
        QTransform::operator*((QTransform *)&local_54,(QTransform *)(puVar1 + 1));
        if (!bVar7) {
          if (puVar1[0xc] == 2) {
            QTransform::map((QRegion *)local_6c);
            QRegion::operator&=((QRegion *)&local_8c,(QRegion *)local_6c);
          }
          else {
            if (puVar1[0xc] == 0) {
LAB_41b87ee4:
              bVar7 = true;
              QRegion::QRegion((QRegion *)local_6c);
              uVar3 = local_6c[0];
              local_6c[0] = local_8c;
              local_8c = uVar3;
              QRegion::~QRegion((QRegion *)local_6c);
              goto switchD_41b87e8c_default;
            }
            QTransform::map((QRegion *)local_6c);
            uVar3 = local_6c[0];
            local_6c[0] = local_8c;
            local_8c = uVar3;
          }
          pQVar2 = (QRegion *)local_6c;
LAB_41b87edc:
          QRegion::~QRegion(pQVar2);
          goto switchD_41b87e8c_default;
        }
        QTransform::map((QRegion *)local_6c);
        uVar3 = local_6c[0];
        local_6c[0] = local_8c;
        local_8c = uVar3;
        pQVar4 = (QRegion *)local_6c;
        goto LAB_41b87eba;
      case 1:
        QTransform::operator*((QTransform *)&local_54,(QTransform *)(puVar1 + 1));
        if (!bVar7) {
          if (puVar1[0xc] == 2) {
            QTransform::map(aQStack_88);
            QMatrix::QMatrix((QMatrix *)local_6c);
            QPainterPath::toFillPolygon(aQStack_84);
            QPolygonF::toPolygon();
            uVar3 = QPainterPath::fillRule((QPainterPath *)(puVar1 + 0xd));
            QRegion::QRegion((QRegion *)local_7c,aQStack_80,uVar3);
            QRegion::operator&=((QRegion *)&local_8c,(QRegion *)local_7c);
          }
          else {
            if (puVar1[0xc] == 0) goto LAB_41b87ee4;
            QTransform::map(aQStack_88);
            QMatrix::QMatrix((QMatrix *)local_6c);
            QPainterPath::toFillPolygon(aQStack_84);
            QPolygonF::toPolygon();
            uVar3 = QPainterPath::fillRule((QPainterPath *)(puVar1 + 0xd));
            QRegion::QRegion((QRegion *)local_7c,aQStack_80,uVar3);
            uVar3 = local_7c[0];
            local_7c[0] = local_8c;
            local_8c = uVar3;
          }
          local_94 = aQStack_80;
          QRegion::~QRegion((QRegion *)local_7c);
          FUN_41aee186(local_94);
          FUN_41ad9e1c(aQStack_84);
          QPainterPath::~QPainterPath(aQStack_88);
          goto switchD_41b87e8c_default;
        }
        QTransform::map(aQStack_88);
        QMatrix::QMatrix((QMatrix *)local_6c);
        QPainterPath::toFillPolygon(aQStack_84);
        QPolygonF::toPolygon();
        uVar3 = QPainterPath::fillRule((QPainterPath *)(puVar1 + 0xd));
        QRegion::QRegion((QRegion *)local_7c,aQStack_80,uVar3);
        uVar3 = local_7c[0];
        local_7c[0] = local_8c;
        local_8c = uVar3;
        QRegion::~QRegion((QRegion *)local_7c);
        FUN_41aee186(aQStack_80);
        FUN_41ad9e1c(aQStack_84);
        QPainterPath::~QPainterPath(aQStack_88);
        goto LAB_41b87f7e;
      case 2:
        QTransform::operator*((QTransform *)&local_54,(QTransform *)(puVar1 + 1));
        if (!bVar7) {
          if (puVar1[0xc] == 2) {
            iVar5 = QTransform::type((QTransform *)&local_54);
            if (iVar5 < 3) {
LAB_41b88096:
              QTransform::mapRect((QRect *)local_6c);
              QRegion::operator&=((QRegion *)&local_8c,(QRect *)local_6c);
              goto switchD_41b87e8c_default;
            }
            QRegion::QRegion((QRegion *)local_7c,puVar1 + 0xf,0);
            QTransform::map((QRegion *)local_6c);
            QRegion::operator&=((QRegion *)&local_8c,(QRegion *)local_6c);
          }
          else {
            if (puVar1[0xc] == 0) goto LAB_41b87ee4;
            QRegion::QRegion((QRegion *)local_7c,puVar1 + 0xf,0);
            QTransform::map((QRegion *)local_6c);
            uVar3 = local_6c[0];
            local_6c[0] = local_8c;
            local_8c = uVar3;
          }
          pQVar2 = (QRegion *)local_7c;
          pQVar4 = (QRegion *)local_6c;
LAB_41b880c6:
          QRegion::~QRegion(pQVar4);
          goto LAB_41b87edc;
        }
        pQVar4 = (QRegion *)local_7c;
        QRegion::QRegion(pQVar4,puVar1 + 0xf,0);
        QTransform::map((QRegion *)local_6c);
        uVar3 = local_6c[0];
        local_6c[0] = local_8c;
        local_8c = uVar3;
        pQVar2 = (QRegion *)local_6c;
        break;
      case 3:
        QTransform::operator*((QTransform *)&local_54,(QTransform *)(puVar1 + 1));
        if (!bVar7) {
          if (puVar1[0xc] == 2) {
            iVar5 = QTransform::type((QTransform *)&local_54);
            if (iVar5 < 3) {
              FUN_41b850b0((QRegion *)local_7c,puVar1 + 0x13);
              goto LAB_41b88096;
            }
            FUN_41b850b0((QRegion *)local_6c,puVar1 + 0x13);
            QRegion::QRegion(aQStack_80,(QRegion *)local_6c,0);
            QTransform::map((QRegion *)local_7c);
            QRegion::operator&=((QRegion *)&local_8c,(QRegion *)local_7c);
          }
          else {
            if (puVar1[0xc] == 0) goto LAB_41b87ee4;
            FUN_41b850b0((QRegion *)local_6c,puVar1 + 0x13);
            QRegion::QRegion(aQStack_80,(QRegion *)local_6c,0);
            QTransform::map((QRegion *)local_7c);
            uVar3 = local_7c[0];
            local_7c[0] = local_8c;
            local_8c = uVar3;
          }
          pQVar2 = aQStack_80;
          pQVar4 = (QRegion *)local_7c;
          goto LAB_41b880c6;
        }
        pQVar4 = aQStack_80;
        FUN_41b850b0((QRegion *)local_6c,puVar1 + 0x13);
        QRegion::QRegion(pQVar4,(QRegion *)local_6c,0);
        QTransform::map((QRegion *)local_7c);
        uVar3 = local_7c[0];
        local_7c[0] = local_8c;
        local_8c = uVar3;
        pQVar2 = (QRegion *)local_7c;
        break;
      default:
        goto switchD_41b87e8c_default;
      }
      QRegion::~QRegion(pQVar2);
LAB_41b87eba:
      QRegion::~QRegion(pQVar4);
LAB_41b87f7e:
      bVar7 = false;
switchD_41b87e8c_default:
    }
    QRegion::QRegion(in_r0,(QRegion *)&local_8c);
    QRegion::~QRegion((QRegion *)&local_8c);
  }
  return in_r0;
}
