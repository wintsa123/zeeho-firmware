// 功能：平台主题 INFOobj_show 中可见写入图形文本，间接调用目标待核。
// 名称：INFOobj_show
// 地址：0xd03e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::INFOobj_show(DashGearInfo) */

void __thiscall platformtheme::INFOobj_show(platformtheme *this,undefined4 param_2)

{
  int iVar1;
  platformtheme *ppVar2;
  platformtheme *ppVar3;
  platformtheme *ppVar4;
  QFont *pQVar5;
  platformtheme *ppVar6;
  platformtheme *ppVar7;
  platformtheme *ppVar8;
  platformtheme *ppVar9;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined *extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined *extraout_s0_02;
  undefined *extraout_s0_03;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float fVar11;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  QFontMetrics aQStack_44 [4];
  undefined *local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;

  ppVar9 = this + 0xb4;
  ppVar8 = this + 0xbc;
  ppVar7 = this + 0x7c;
  ppVar6 = this + 0xd4;
  setItemFont((int)&local_40,(int)this);
  QFont::~QFont((QFont *)&local_40);
  QFontMetrics::QFontMetrics(aQStack_44,(QFont *)(this + 0x2f4));
  ppVar3 = this + 0x74;
  ppVar2 = this + 0xc4;
  ppVar4 = this + 0xcc;
  switch(param_2) {
  case 2:
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar2);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar9);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar8);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar7);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar6);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar3);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar4);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QString::QString((QString *)&local_40,"H");
    iVar1 = QFontMetrics::width((QString *)aQStack_44,(int)&local_40);
    fVar10 = (float)VectorSignedToFloat(0x200 - iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
    QGraphicsItem::setPos(fVar10,102.0);
    QString::~QString((QString *)&local_40);
    local_40 = &DAT_0018d56c;
    QGraphicsTextItem::setPlainText(*(QString **)(this + 0xc4));
    break;
  case 3:
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar2);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar9);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar8);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar7);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar6);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar3);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar4);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QString::QString((QString *)&local_40,"R");
    iVar1 = QFontMetrics::width((QString *)aQStack_44,(int)&local_40);
    fVar10 = (float)VectorSignedToFloat(0x200 - iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
    QGraphicsItem::setPos(fVar10,102.0);
    QString::~QString((QString *)&local_40);
    local_40 = &DAT_0018d594;
    QGraphicsTextItem::setPlainText(*(QString **)(this + 0xc4));
    QString::~QString((QString *)&local_40);
    pQVar5 = *(QFont **)(this + 0xb4);
    setItemFont((platformtheme *)&local_40,(int)this);
    QGraphicsTextItem::setFont(pQVar5);
    QFont::~QFont((QFont *)&local_40);
    (**(code **)(**(int **)(this + 0xb4) + 0x30))(*(undefined4 *)(this + 0xb4));
    fVar10 = 512.0;
    local_40 = (undefined *)extraout_s0;
    local_3c = extraout_s1;
    local_38 = extraout_s2;
    local_34 = extraout_s3;
    QGraphicsItem::setPos(512.0 - extraout_s2 * 0.5,397.0);
    *(undefined4 *)(this + 0x2fc) = 0x200;
    pQVar5 = *(QFont **)(this + 0xbc);
    setItemFont((platformtheme *)&local_40,(int)this);
    QGraphicsTextItem::setFont(pQVar5);
    QFont::~QFont((QFont *)&local_40);
    (**(code **)(**(int **)(this + 0xbc) + 0x30))();
    fVar11 = 476.0;
    local_40 = extraout_s0_00;
    local_3c = extraout_s1_00;
    local_38 = extraout_s2_00;
    local_34 = extraout_s3_00;
    goto LAB_000d05da;
  case 4:
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar2);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar9);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar8);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar7);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar6);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar3);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar4);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QGraphicsItem::setPos(776.0,438.0);
    QGraphicsItem::setPos(832.0,443.0);
    pQVar5 = *(QFont **)(this + 0xb4);
    setItemFont((platformtheme *)&local_40,(int)this);
    QGraphicsTextItem::setFont(pQVar5);
    QFont::~QFont((QFont *)&local_40);
    (**(code **)(**(int **)(this + 0xb4) + 0x30))(*(undefined4 *)(this + 0xb4));
    fVar10 = 867.0;
    local_40 = (undefined *)extraout_s0_01;
    local_3c = extraout_s1_01;
    local_38 = extraout_s2_01;
    local_34 = extraout_s3_01;
    QGraphicsItem::setPos(867.0 - extraout_s2_01 * 0.5,158.0);
    *(undefined4 *)(this + 0x2fc) = 0x363;
    pQVar5 = *(QFont **)(this + 0xbc);
    setItemFont((platformtheme *)&local_40,(int)this);
    QGraphicsTextItem::setFont(pQVar5);
    QFont::~QFont((QFont *)&local_40);
    (**(code **)(**(int **)(this + 0xbc) + 0x30))();
    fVar11 = 360.0;
    local_40 = extraout_s0_02;
    local_3c = extraout_s1_02;
    local_38 = extraout_s2_02;
    local_34 = extraout_s3_02;
LAB_000d05da:
    fVar10 = fVar10 - local_38 * 0.5;
LAB_000d05e4:
    QGraphicsItem::setPos(fVar10,fVar11);
    goto LAB_000d097a;
  case 5:
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar2);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar9);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar8);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar7);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar6);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar3);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar4);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QString::QString((QString *)&local_40,"H");
    iVar1 = QFontMetrics::width((QString *)aQStack_44,(int)&local_40);
    fVar10 = (float)VectorSignedToFloat(0x363 - iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
    QGraphicsItem::setPos(fVar10,102.0);
    QString::~QString((QString *)&local_40);
    local_40 = &DAT_0018d580;
    QGraphicsTextItem::setPlainText(*(QString **)(this + 0xc4));
    break;
  default:
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar2);
    setVisibleSenceItem(this,(QFont *)&local_40,0);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar9);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar8);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar7);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar6);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40,ppVar3);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_40);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40,ppVar4);
    setVisibleSenceItem(this,(QFont *)&local_40,1);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_40);
    QGraphicsItem::setPos(421.0,438.0);
    QGraphicsItem::setPos(477.0,443.0);
    pQVar5 = *(QFont **)(this + 0xb4);
    setItemFont((platformtheme *)&local_40,(int)this);
    QGraphicsTextItem::setFont(pQVar5);
    QFont::~QFont((QFont *)&local_40);
    (**(code **)(**(int **)(this + 0xb4) + 0x30))(*(undefined4 *)(this + 0xb4));
    local_40 = extraout_s0_03;
    local_3c = extraout_s1_03;
    local_38 = extraout_s2_03;
    local_34 = extraout_s3_03;
    QGraphicsItem::setPos(512.0 - extraout_s2_03 * 0.5,114.0);
    *(undefined4 *)(this + 0x2fc) = 0x200;
    pQVar5 = *(QFont **)(this + 0xbc);
    setItemFont((platformtheme *)&local_40,(int)this);
    QGraphicsTextItem::setFont(pQVar5);
    QFont::~QFont((QFont *)&local_40);
    fVar11 = 379.0;
    fVar10 = 474.0;
    goto LAB_000d05e4;
  }
  QString::~QString((QString *)&local_40);
LAB_000d097a:
  QFontMetrics::~QFontMetrics(aQStack_44);
  return;
}
