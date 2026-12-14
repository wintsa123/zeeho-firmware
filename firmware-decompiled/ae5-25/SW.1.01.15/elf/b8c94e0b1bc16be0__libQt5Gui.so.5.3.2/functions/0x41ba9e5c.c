// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41bab764、FUN_41baaa90、FUN_41bab4d4、FUN_41baa710，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41ba9ff0，根据条件分支处理。
// 名称：operator>>
// 地址：0x41ba9e5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPaintBuffer&) */

QDataStream * operator>>(QDataStream *param_1,QPaintBuffer *param_2)

{
  QImage QVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  uint *puVar5;
  Private *pPVar6;
  QImage *pQVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  undefined4 *local_60;
  undefined4 *puStack_5c;
  char *local_58;
  char *local_54;
  QImage aQStack_50 [16];
  uint local_40 [2];
  char *local_38;
  char *local_34;
  char *local_30;

  local_60 = &QHashData::shared_null;
  puStack_5c = &QHashData::shared_null;
  FUN_41bab764(param_1,&local_60);
  FUN_41baaa90(param_1,&puStack_5c);
  FUN_41bab4d4(param_1,*(int *)(param_2 + 0xc) + 4);
  FUN_41baa710(param_1,*(int *)(param_2 + 0xc) + 8);
  FUN_41baaeb8(param_1,*(int *)(param_2 + 0xc) + 0xc);
  FUN_41bab5c0(param_1,*(int *)(param_2 + 0xc) + 0x10);
  operator>>(param_1,(QRectF *)(*(int *)(param_2 + 0xc) + 0x1c));
  FUN_41baafd8(param_1,*(int *)(param_2 + 0xc) + 0x14);
  iVar11 = *(int *)(param_2 + 0xc);
  iVar14 = 0;
  iVar12 = iVar11 + 0xc;
  do {
    iVar10 = *(int *)(iVar11 + 0xc);
    if (*(int *)(iVar10 + 4) <= iVar14) {
      FUN_41baa610(&puStack_5c);
      FUN_41baa5e0(&local_60);
      return param_1;
    }
    iVar10 = iVar10 + *(int *)(iVar10 + 0xc) + iVar14 * 0x10;
    FUN_41baa4b0();
    iVar2 = QVariant::canConvert(iVar10);
    if (iVar2 == 0) {
      FUN_41baa530();
      iVar2 = QVariant::canConvert(iVar10);
      if (iVar2 != 0) {
        pvVar3 = (void *)FUN_41baa530();
        pvVar4 = (void *)QVariant::userType();
        if (pvVar3 != pvVar4) {
          iVar10 = QVariant::convert(iVar10,pvVar3);
          if (iVar10 != 0) {
            uVar8 = local_40[0];
            QVar1 = local_40[0]._0_1_;
            goto LAB_41ba9ff0;
          }
          pcVar13 = (char *)0x0;
LAB_41baa044:
          pPVar6 = (Private *)FUN_41baae7c(iVar12,iVar14);
          local_54 = (char *)0x0;
          local_58 = pcVar13;
          FUN_41baa9d8(local_40,&puStack_5c,&local_58);
          QImage::operator_cast_to_QVariant(aQStack_50);
          std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_50);
          QVariant::~QVariant((QVariant *)aQStack_50);
          goto LAB_41ba9f66;
        }
        pQVar7 = (QImage *)QVariant::constData();
        uVar8 = *(uint *)pQVar7;
        QVar1 = *pQVar7;
LAB_41ba9ff0:
        pcVar13 = (char *)(uVar8 >> 8);
        if (QVar1 == (QImage)0x0) goto LAB_41baa044;
        if (QVar1 != (QImage)0x1) {
          local_40[0] = 1;
          local_40[1] = 0x8a4;
          local_38 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpaintbuffer.cpp";
          local_34 = "QDataStream& operator>>(QDataStream&, QPaintBuffer&)";
          local_30 = "default";
          QMessageLogger::warning();
          uVar9 = FUN_41ad6b32((QPixmap *)aQStack_50,
                               "operator<<(QDataStream &stream, QPaintBuffer &buffer): unrecognized cache entry type:"
                              );
          FUN_41baa282(uVar9,QVar1);
          FUN_41ad6ecc((QPixmap *)aQStack_50);
          goto LAB_41ba9f6a;
        }
        pPVar6 = (Private *)FUN_41baae7c(iVar12,iVar14);
        local_54 = (char *)0x0;
        local_58 = pcVar13;
        FUN_41baac3c(local_40,&local_60,&local_58);
        QPixmap::operator_cast_to_QVariant((QPixmap *)aQStack_50);
        std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_50);
        QVariant::~QVariant((QVariant *)aQStack_50);
        goto LAB_41ba9fb2;
      }
    }
    else {
      pvVar3 = (void *)FUN_41baa4b0();
      pvVar4 = (void *)QVariant::userType();
      if (pvVar3 == pvVar4) {
        puVar5 = (uint *)QVariant::constData();
        uVar8 = *puVar5;
        pcVar13 = (char *)puVar5[2];
        pcVar15 = (char *)puVar5[3];
LAB_41ba9f2a:
        if (uVar8 == 0x46) {
          pPVar6 = (Private *)FUN_41baae7c(iVar12,iVar14);
          local_58 = pcVar13;
          local_54 = pcVar15;
          FUN_41baa9d8(local_40,&puStack_5c,&local_58);
          QImage::operator_cast_to_QVariant(aQStack_50);
          std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_50);
          QVariant::~QVariant((QVariant *)aQStack_50);
LAB_41ba9f66:
          QImage::~QImage((QImage *)local_40);
          goto LAB_41ba9f6a;
        }
      }
      else {
        iVar10 = QVariant::convert(iVar10,pvVar3);
        if (iVar10 != 0) {
          uVar8 = local_40[0];
          pcVar13 = local_38;
          pcVar15 = local_34;
          goto LAB_41ba9f2a;
        }
        pcVar13 = (char *)0x0;
        pcVar15 = (char *)0x0;
      }
      pPVar6 = (Private *)FUN_41baae7c(iVar12,iVar14);
      local_58 = pcVar13;
      local_54 = pcVar15;
      FUN_41baac3c(local_40,&local_60,&local_58);
      QPixmap::operator_cast_to_QVariant((QPixmap *)aQStack_50);
      std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_50);
      QVariant::~QVariant((QVariant *)aQStack_50);
LAB_41ba9fb2:
      QPixmap::~QPixmap((QPixmap *)local_40);
    }
LAB_41ba9f6a:
    iVar14 = iVar14 + 1;
  } while( true );
}
