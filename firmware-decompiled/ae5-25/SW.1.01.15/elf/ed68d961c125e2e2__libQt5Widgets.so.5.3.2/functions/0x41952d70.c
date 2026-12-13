// 功能：QStyledItemDelegate：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x41952d70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::initStyleOption(QStyleOptionViewItem*, QModelIndex const&) const */

void __thiscall
QStyledItemDelegate::initStyleOption
          (QStyledItemDelegate *this,QStyleOptionViewItem *param_1,QModelIndex *param_2)

{
  int iVar1;
  QFont *pQVar2;
  QIcon *pQVar3;
  undefined4 *puVar4;
  QImage *pQVar5;
  QPixmap *pQVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 uVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  Private aPStack_80 [8];
  uint local_78;
  code *local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined2 local_64;
  code *local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  code *local_48;
  int local_44;
  undefined4 local_3c;

  FUN_418cd8be(aPStack_80,param_2,6);
  if (((local_78 & 0x3fffffff) != 0) && (iVar1 = ::QVariant::isNull(), iVar1 == 0)) {
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x40) {
      pQVar2 = (QFont *)::QVariant::constData();
      QFont::QFont((QFont *)&local_60,pQVar2);
    }
    else {
      QFont::QFont((QFont *)&local_48);
      iVar1 = ::QVariant::convert((int)aPStack_80,(void *)0x40);
      if (iVar1 == 0) {
        QFont::QFont((QFont *)&local_60);
      }
      else {
        QFont::QFont((QFont *)&local_60,(QFont *)&local_48);
      }
      QFont::~QFont((QFont *)&local_48);
    }
    QFont::resolve((QFont *)&local_48);
    uVar9 = *(undefined4 *)(param_1 + 0x48);
    *(code **)(param_1 + 0x48) = local_48;
    iVar1 = *(int *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = local_44;
    local_48 = (code *)uVar9;
    local_44 = iVar1;
    QFont::~QFont((QFont *)&local_48);
    QFont::~QFont((QFont *)&local_60);
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_48,(QFont *)(param_1 + 0x48));
    pcVar10 = *(code **)(param_1 + 0x20);
    *(code **)(param_1 + 0x20) = local_48;
    local_48 = pcVar10;
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_48);
  }
  FUN_418cd8be((QFont *)&local_48,param_2,7);
  std::swap<QVariant::Private>(aPStack_80,(Private *)&local_48);
  ::QVariant::~QVariant((QVariant *)&local_48);
  if (((local_78 & 0x3fffffff) != 0) && (iVar1 = ::QVariant::isNull(), iVar1 == 0)) {
    uVar9 = ::QVariant::toInt((bool *)aPStack_80);
    *(undefined4 *)(param_1 + 0x30) = uVar9;
  }
  FUN_418cd8be((QFont *)&local_48,param_2,9);
  std::swap<QVariant::Private>(aPStack_80,(Private *)&local_48);
  ::QVariant::~QVariant((QVariant *)&local_48);
  iVar1 = ::QVariant::canConvert((int)aPStack_80);
  if (iVar1 != 0) {
    FUN_418cdbc2((QFont *)&local_48,aPStack_80);
    QPalette::setBrush(param_1 + 0x24,5,6,(QFont *)&local_48);
    QBrush::~QBrush((QBrush *)&local_48);
  }
  uVar9 = *(undefined4 *)(param_2 + 4);
  uVar7 = *(undefined4 *)(param_2 + 8);
  uVar11 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)param_2;
  *(undefined4 *)(param_1 + 100) = uVar9;
  *(undefined4 *)(param_1 + 0x68) = uVar7;
  *(undefined4 *)(param_1 + 0x6c) = uVar11;
  FUN_418cd8be((QFont *)&local_48,param_2,10);
  std::swap<QVariant::Private>(aPStack_80,(Private *)&local_48);
  ::QVariant::~QVariant((QVariant *)&local_48);
  if (((local_78 & 0x3fffffff) != 0) && (iVar1 = ::QVariant::isNull(), iVar1 == 0)) {
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 4;
    uVar9 = ::QVariant::toInt((bool *)aPStack_80);
    *(undefined4 *)(param_1 + 0x70) = uVar9;
  }
  FUN_418cd8be((QFont *)&local_48,param_2,1);
  std::swap<QVariant::Private>(aPStack_80,(Private *)&local_48);
  ::QVariant::~QVariant((QVariant *)&local_48);
  if (((local_78 & 0x3fffffff) == 0) || (iVar1 = ::QVariant::isNull(), iVar1 != 0))
  goto switchD_41952ef4_caseD_42;
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x10;
  uVar9 = ::QVariant::type();
  switch(uVar9) {
  case 0x41:
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x41) {
      pQVar6 = (QPixmap *)::QVariant::constData();
      QPixmap::QPixmap((QPixmap *)&local_60,pQVar6);
    }
    else {
      QPixmap::QPixmap((QPixmap *)&local_48);
      iVar1 = ::QVariant::convert((int)aPStack_80,(void *)0x41);
      if (iVar1 == 0) {
        QPixmap::QPixmap((QPixmap *)&local_60);
      }
      else {
        QPixmap::QPixmap((QPixmap *)&local_60,(QPixmap *)&local_48);
      }
      QPixmap::~QPixmap((QPixmap *)&local_48);
    }
    QIcon::QIcon((QIcon *)&local_48,(QPixmap *)&local_60);
    pcVar10 = *(code **)(param_1 + 0x74);
    *(code **)(param_1 + 0x74) = local_48;
    local_48 = pcVar10;
    QIcon::~QIcon((QIcon *)&local_48);
    QPixmap::size();
    fVar12 = (float)QPixmap::devicePixelRatio();
    fVar13 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
    uVar9 = FUN_4187385a(fVar13 / fVar12);
    fVar13 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = FUN_4187385a(fVar13 / fVar12);
    *(undefined4 *)(param_1 + 0x40) = uVar9;
    *(undefined4 *)(param_1 + 0x44) = uVar7;
    pQVar2 = (QFont *)&local_60;
    goto LAB_419530a2;
  case 0x43:
    QPixmap::QPixmap((QPixmap *)&local_48,(QSize *)(param_1 + 0x40));
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x43) {
      puVar4 = (undefined4 *)::QVariant::constData();
      local_70 = (code *)*puVar4;
      local_5c = puVar4[1];
      uStack_58 = puVar4[2];
      local_64 = (undefined2)puVar4[3];
LAB_4195307e:
      local_6c = local_5c;
      uStack_68 = uStack_58;
    }
    else {
      QColor::invalidate();
      iVar1 = ::QVariant::convert((int)aPStack_80,(void *)0x43);
      if (iVar1 != 0) {
        local_64 = (undefined2)local_54;
        local_70 = local_60;
        goto LAB_4195307e;
      }
      QColor::invalidate();
    }
    QPixmap::fill((QColor *)&local_48);
    QIcon::QIcon((QIcon *)&local_60,(QPixmap *)&local_48);
    pcVar10 = *(code **)(param_1 + 0x74);
    *(code **)(param_1 + 0x74) = local_60;
    local_60 = pcVar10;
    QIcon::~QIcon((QIcon *)&local_60);
    pQVar2 = (QFont *)&local_48;
LAB_419530a2:
    QPixmap::~QPixmap((QPixmap *)pQVar2);
    break;
  case 0x45:
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x45) {
      pQVar3 = (QIcon *)::QVariant::constData();
      QIcon::QIcon((QIcon *)&local_60,pQVar3);
    }
    else {
      QIcon::QIcon((QIcon *)&local_48);
      iVar1 = ::QVariant::convert((int)aPStack_80,(void *)0x45);
      if (iVar1 == 0) {
        QIcon::QIcon((QIcon *)&local_60);
      }
      else {
        local_60 = local_48;
        local_48 = (code *)0x0;
      }
      QIcon::~QIcon((QIcon *)&local_48);
    }
    pcVar10 = *(code **)(param_1 + 0x74);
    *(code **)(param_1 + 0x74) = local_60;
    local_60 = pcVar10;
    QIcon::~QIcon((QIcon *)&local_60);
    uVar8 = *(uint *)(param_1 + 8);
    if ((int)(uVar8 << 0x1f) < 0) {
      if ((uVar8 & 0x8000) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 3;
      }
    }
    else {
      uVar9 = 1;
    }
    QIcon::actualSize((QFont *)&local_48,param_1 + 0x74,param_1 + 0x40,uVar9,(uVar8 & 0x40000) == 0)
    ;
    if ((int)local_48 < *(int *)(param_1 + 0x40)) {
      *(code **)(param_1 + 0x40) = local_48;
    }
    else {
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40);
    }
    if (local_44 < *(int *)(param_1 + 0x44)) {
      *(int *)(param_1 + 0x44) = local_44;
    }
    else {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44);
    }
    break;
  case 0x46:
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x46) {
      pQVar5 = (QImage *)::QVariant::constData();
      QImage::QImage((QImage *)&local_60,pQVar5);
    }
    else {
      QImage::QImage((QImage *)&local_48);
      iVar1 = ::QVariant::convert((int)aPStack_80,(void *)0x46);
      if (iVar1 == 0) {
        QImage::QImage((QImage *)&local_60);
      }
      else {
        QPaintDevice::QPaintDevice((QPaintDevice *)&local_60);
        local_60 = QFontMetrics::width;
        local_54 = local_3c;
        local_3c = 0;
      }
      QImage::~QImage((QImage *)&local_48);
    }
    QPixmap::fromImage((QFont *)&local_48,(QFont *)&local_60,0);
    QIcon::QIcon((QIcon *)&local_70,(QPixmap *)&local_48);
    pcVar10 = *(code **)(param_1 + 0x74);
    *(code **)(param_1 + 0x74) = local_70;
    local_70 = pcVar10;
    QIcon::~QIcon((QIcon *)&local_70);
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QImage::size();
    fVar12 = (float)QImage::devicePixelRatio();
    fVar13 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
    uVar9 = FUN_4187385a(fVar13 / fVar12);
    fVar13 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = FUN_4187385a(fVar13 / fVar12);
    *(undefined4 *)(param_1 + 0x40) = uVar9;
    *(undefined4 *)(param_1 + 0x44) = uVar7;
    QImage::~QImage((QImage *)&local_60);
  }
switchD_41952ef4_caseD_42:
  FUN_418cd8be((QFont *)&local_48,param_2,0);
  std::swap<QVariant::Private>(aPStack_80,(Private *)&local_48);
  ::QVariant::~QVariant((QVariant *)&local_48);
  if (((local_78 & 0x3fffffff) != 0) && (iVar1 = ::QVariant::isNull(), iVar1 == 0)) {
    *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 8;
    (**(code **)(*(int *)this + 0x58))((QFont *)&local_48,this,aPStack_80,param_1 + 0x58);
    pcVar10 = *(code **)(param_1 + 0x78);
    *(code **)(param_1 + 0x78) = local_48;
    local_48 = pcVar10;
    FUN_4186e0ca((QFont *)&local_48);
  }
  FUN_418cd8be((QFont *)&local_48,param_2,8);
  FUN_418cdbc2((QFont *)&local_60,(QFont *)&local_48);
  uVar9 = *(undefined4 *)(param_1 + 0x80);
  *(code **)(param_1 + 0x80) = local_60;
  local_60 = (code *)uVar9;
  QBrush::~QBrush((QBrush *)&local_60);
  ::QVariant::~QVariant((QVariant *)&local_48);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  ::QVariant::~QVariant((QVariant *)aPStack_80);
  return;
}
