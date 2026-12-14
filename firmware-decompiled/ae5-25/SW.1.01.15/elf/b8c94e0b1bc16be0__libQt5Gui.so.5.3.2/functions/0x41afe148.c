// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41afeabc、QPixmap::QPixmap、QImageReader::jumpToImage、QImageReader::device、QImageReader::fileName，操作全局量 LAB_41afe158、LAB_41afe272，根据条件分支处理，包含循环遍历。
// 名称：FUN_41afe148
// 地址：0x41afe148
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41afe148(QPixmap *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  QIODevice *pQVar3;
  QImage *this;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  QImageReader *pQVar10;
  uint uVar11;
  QPixmap *pQVar12;
  int iVar13;
  int local_74;
  QByteArray aQStack_70 [16];
  QSize aQStack_60 [24];
  QPixmap aQStack_48 [24];
  undefined4 local_30;
  QPixmap local_2c;

  if (param_3 < 0) {
LAB_41afe158:
    FUN_41afeabc(param_1);
    return param_1;
  }
  if ((*(char *)(param_2 + 0x94) != '\0') && (*(int *)(param_2 + 0x7c) < param_3)) {
    if (*(int *)(param_2 + 0x7c) + 1 == param_3) {
      QPixmap::QPixmap(param_1);
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      param_1[0x1c] = (QPixmap)0x1;
      return param_1;
    }
    goto LAB_41afe158;
  }
  if (*(int *)(param_2 + 0x90) == 0) {
    if ((*(int *)(param_2 + 0x74) + 1 != param_3) &&
       (iVar1 = QImageReader::jumpToImage(*(QImageReader **)(param_2 + 0x40),param_3), iVar1 == 0))
    {
      if (param_3 != 0) goto LAB_41afe158;
      piVar2 = (int *)QImageReader::device(*(QImageReader **)(param_2 + 0x40));
      iVar1 = (**(code **)(*piVar2 + 0x30))();
      if (iVar1 != 0) goto LAB_41afe158;
      QImageReader::fileName((QImageReader *)&local_74);
      QImageReader::format();
      pQVar3 = (QIODevice *)QImageReader::device(*(QImageReader **)(param_2 + 0x40));
      QImageReader::backgroundColor();
      QImageReader::scaledSize();
      pQVar10 = *(QImageReader **)(param_2 + 0x40);
      if (pQVar10 != (QImageReader *)0x0) {
        QImageReader::~QImageReader(pQVar10);
        operator_delete(pQVar10);
      }
      if (*(int *)(local_74 + 4) == 0) {
        pQVar10 = operator_new(4);
        QImageReader::QImageReader(pQVar10,pQVar3,aQStack_70);
        *(QImageReader **)(param_2 + 0x40) = pQVar10;
      }
      else {
        pQVar10 = operator_new(4);
        QImageReader::QImageReader(pQVar10,(QString *)(param_2 + 0x9c),aQStack_70);
        *(QImageReader **)(param_2 + 0x40) = pQVar10;
      }
      QImageReader::canRead(*(QImageReader **)(param_2 + 0x40));
      piVar2 = (int *)QImageReader::device(*(QImageReader **)(param_2 + 0x40));
      (**(code **)(*piVar2 + 0x44))
                (piVar2,*(code **)(*piVar2 + 0x44),*(undefined4 *)(param_2 + 0x88),
                 *(undefined4 *)(param_2 + 0x8c));
      QImageReader::setBackgroundColor(*(QColor **)(param_2 + 0x40));
      QImageReader::setScaledSize(*(QImageReader **)(param_2 + 0x40),aQStack_60);
      FUN_41adc2cc(aQStack_70);
      FUN_41ad6ade((QImageReader *)&local_74);
    }
    iVar1 = QImageReader::canRead(*(QImageReader **)(param_2 + 0x40));
    if (iVar1 != 0) {
      this = (QImage *)aQStack_60;
      QImageReader::read();
      iVar1 = QImage::isNull(this);
      if (iVar1 == 0) {
        if (*(int *)(param_2 + 0x7c) < param_3) {
          *(int *)(param_2 + 0x7c) = param_3;
        }
        QPixmap::fromImage(aQStack_48,this,0);
        uVar4 = QImageReader::nextImageDelay(*(QImageReader **)(param_2 + 0x40));
        QPixmap::QPixmap(param_1,aQStack_48);
        *(undefined4 *)(param_1 + 0x18) = uVar4;
        param_1[0x1c] = (QPixmap)0x0;
        QPixmap::~QPixmap(aQStack_48);
      }
      else {
        FUN_41afeabc(param_1);
      }
LAB_41afe272:
      QImage::~QImage(this);
      return param_1;
    }
    *(undefined1 *)(param_2 + 0x94) = 1;
    if (param_3 != 0) {
      QPixmap::QPixmap(param_1);
      param_1[0x1c] = (QPixmap)0x1;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      return param_1;
    }
    goto LAB_41afe158;
  }
  iVar1 = *(int *)(param_2 + 0x7c);
  if (iVar1 < param_3) {
    this = (QImage *)aQStack_70;
    while (iVar1 = iVar1 + 1, iVar1 <= param_3) {
      iVar5 = QImageReader::canRead(*(QImageReader **)(param_2 + 0x40));
      if (iVar5 == 0) {
        *(undefined1 *)(param_2 + 0x94) = 1;
        QPixmap::QPixmap(param_1);
        param_1[0x1c] = (QPixmap)0x1;
        *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        return param_1;
      }
      QImageReader::read();
      iVar5 = QImage::isNull(this);
      if (iVar5 != 0) {
        FUN_41afeabc(param_1);
        goto LAB_41afe272;
      }
      *(int *)(param_2 + 0x7c) = iVar1;
      QPixmap::fromImage((QPixmap *)aQStack_60,this,0);
      uVar4 = QImageReader::nextImageDelay(*(QImageReader **)(param_2 + 0x40));
      QPixmap::QPixmap(aQStack_48,(QPixmap *)aQStack_60);
      local_2c = (QPixmap)0x0;
      local_30 = uVar4;
      if (1 < **(uint **)(param_2 + 0x98)) {
        iVar5 = QMapDataBase::createData();
        iVar6 = *(int *)(*(int *)(param_2 + 0x98) + 0xc);
        if (iVar6 != 0) {
          puVar7 = (uint *)FUN_41afead2(iVar6,iVar5);
          uVar11 = *puVar7;
          *(uint **)(iVar5 + 0xc) = puVar7;
          *puVar7 = uVar11 & 3 | iVar5 + 8U;
        }
        iVar6 = FUN_41ad6ab4(*(undefined4 *)(param_2 + 0x98));
        if (iVar6 == 0) {
          FUN_41afebec(*(undefined4 *)(param_2 + 0x98));
        }
        *(int *)(param_2 + 0x98) = iVar5;
        QMapDataBase::recalcMostLeftNode();
      }
      iVar8 = *(int *)(param_2 + 0x98);
      iVar6 = 0;
      iVar5 = *(int *)(iVar8 + 0xc);
      iVar13 = iVar8 + 8;
      while (iVar9 = iVar5, iVar9 != 0) {
        if (*(int *)(iVar9 + 0xc) < iVar1) {
          iVar5 = *(int *)(iVar9 + 8);
        }
        else {
          iVar5 = *(int *)(iVar9 + 4);
          iVar6 = iVar9;
        }
        iVar13 = iVar9;
      }
      if ((iVar6 == 0) || (iVar1 < *(int *)(iVar6 + 0xc))) {
        iVar5 = QMapDataBase::createNode(iVar8,0x30,(QMapNodeBase *)0x4,SUB41(iVar13,0));
        *(int *)(iVar5 + 0xc) = iVar1;
        QPixmap::QPixmap((QPixmap *)(iVar5 + 0x10),aQStack_48);
        *(undefined4 *)(iVar5 + 0x28) = local_30;
        *(QPixmap *)(iVar5 + 0x2c) = local_2c;
      }
      else {
        QPixmap::operator=((QPixmap *)(iVar6 + 0x10),aQStack_48);
        *(undefined4 *)(iVar6 + 0x28) = local_30;
        *(QPixmap *)(iVar6 + 0x2c) = local_2c;
      }
      if (iVar1 == param_3) {
        QPixmap::QPixmap(param_1,aQStack_48);
        *(undefined4 *)(param_1 + 0x18) = local_30;
        param_1[0x1c] = local_2c;
        QPixmap::~QPixmap(aQStack_48);
        QPixmap::~QPixmap((QPixmap *)aQStack_60);
        goto LAB_41afe272;
      }
      QPixmap::~QPixmap(aQStack_48);
      QPixmap::~QPixmap((QPixmap *)aQStack_60);
      QImage::~QImage(this);
    }
  }
  FUN_41afeabc(aQStack_48);
  iVar1 = *(int *)(*(int *)(param_2 + 0x98) + 0xc);
  if (iVar1 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(iVar1 + 0xc) < param_3) {
        iVar6 = *(int *)(iVar1 + 8);
      }
      else {
        iVar6 = *(int *)(iVar1 + 4);
        iVar5 = iVar1;
      }
      iVar1 = iVar6;
    } while (iVar6 != 0);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) <= param_3)) {
      pQVar12 = (QPixmap *)(iVar5 + 0x10);
      goto LAB_41afe48e;
    }
  }
  pQVar12 = aQStack_48;
LAB_41afe48e:
  QPixmap::QPixmap(param_1,pQVar12);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(pQVar12 + 0x18);
  param_1[0x1c] = pQVar12[0x1c];
  QPixmap::~QPixmap(aQStack_48);
  return param_1;
}
