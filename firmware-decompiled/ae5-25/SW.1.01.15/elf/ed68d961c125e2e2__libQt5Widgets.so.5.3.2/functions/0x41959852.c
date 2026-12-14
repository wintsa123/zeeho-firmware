// 功能：实现 paint：处理相关业务逻辑；调用 QGraphicsSimpleTextItem::paint、QPainter::setFont、FUN_4186dff2、QString::replace、QStackTextEngine::QStackTextEngine，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：paint
// 地址：0x41959852
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void QGraphicsSimpleTextItem::paint
               (QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  QArrayData *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  QArrayData *pQVar5;
  QArrayData *pQVar6;
  int iVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 *puVar8;
  undefined4 uStack_2908;
  QStackTextEngine *pQStack_2904;
  QPen aQStack_2900 [4];
  QArrayData *pQStack_28fc;
  undefined4 uStack_28f8;
  undefined4 local_28f4;
  undefined4 *puStack_28f0;
  undefined4 local_28ec;
  undefined4 local_28e8;
  undefined4 local_28e4;
  undefined4 uStack_28e0;
  undefined4 local_28dc;
  undefined4 local_28d8;
  undefined4 local_28d4;
  QStackTextEngine aQStack_28d0 [112];
  LayoutData aLStack_2860 [10300];

  iVar7 = *(int *)(param_1 + 4);
  QPainter::setFont((QFont *)param_2);
  uStack_2908 = *(undefined4 *)(iVar7 + 0xd0);
  puVar8 = &uStack_28e0;
  FUN_4186dff2();
  QString::replace((QString *)&uStack_2908,10,0x2028,1);
  QStackTextEngine::QStackTextEngine(aQStack_28d0,(QString *)&uStack_2908,(QFont *)(iVar7 + 0xd4));
  pQStack_2904 = aQStack_28d0;
  QPen::QPen(aQStack_2900);
  QPen::setBrush((QBrush *)aQStack_2900);
  QPainter::setPen((QPen *)param_2);
  iVar2 = QPen::style();
  if ((iVar2 == 0) && (*(int *)(*(int *)(iVar7 + 0xb8) + 4) == 1)) {
    QPainter::setBrush(param_2,0);
  }
  else {
    QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_28d8);
    uStack_28e0 = 0;
    QTextLayout::text();
    local_28dc = puStack_28f0[1];
    FUN_4186e0ca((QPen *)&puStack_28f0);
    QPen::operator_cast_to_QVariant((QPen *)&puStack_28f0);
    QTextFormat::setProperty((int)&local_28d8,(QVariant *)0x2022);
    ::QVariant::~QVariant((QVariant *)&puStack_28f0);
    puStack_28f0 = &QListData::shared_null;
    if (QListData::shared_null < 2) {
      puVar3 = (undefined4 *)QListData::append();
    }
    else {
      puVar3 = (undefined4 *)FUN_4190e484((QPen *)&puStack_28f0,0x7fffffff,1);
    }
    puVar4 = operator_new(0x10);
    *puVar4 = uStack_28e0;
    puVar4[1] = local_28dc;
    QTextFormat::QTextFormat((QTextFormat *)(puVar4 + 2),(QTextFormat *)&local_28d8);
    *puVar3 = puVar4;
    QTextLayout::setAdditionalFormats((QList *)&pQStack_2904);
    iVar2 = FUN_4186e0b6(puStack_28f0);
    if (iVar2 == 0) {
      FUN_419546ea(puStack_28f0);
    }
    QTextFormat::~QTextFormat((QTextFormat *)&local_28d8);
  }
  FUN_41954104((QPainter *)&pQStack_2904);
  uStack_28f8 = 0;
  local_28f4 = 0;
  pQStack_28fc = (QArrayData *)&QArrayData::shared_null;
  uStack_28e0 = 0;
  local_28dc = 0;
  local_28d8 = 0;
  local_28d4 = 0;
  puStack_28f0 = (undefined4 *)extraout_s0;
  local_28ec = extraout_s1;
  local_28e8 = extraout_s2;
  local_28e4 = extraout_s3;
  QTextLayout::draw((QPainter *)&pQStack_2904,(QPointF *)param_2,(QVector *)&uStack_28f8,
                    (QRectF *)&pQStack_28fc);
  iVar2 = FUN_4186e0b6(pQStack_28fc);
  pQVar1 = pQStack_28fc;
  if (iVar2 == 0) {
    pQVar6 = pQStack_28fc + *(int *)(pQStack_28fc + 0xc) + *(int *)(pQStack_28fc + 4) * 0x10;
    for (pQVar5 = pQStack_28fc + *(int *)(pQStack_28fc + 0xc); pQVar5 != pQVar6;
        pQVar5 = pQVar5 + 0x10) {
      QTextFormat::~QTextFormat((QTextFormat *)(pQVar5 + 8));
    }
    QArrayData::deallocate(pQVar1,0x10,4);
  }
  if ((*(uint *)(param_3 + 8) & 0x8100) != 0) {
    FUN_41955d0c(param_1,param_2,param_3,*(uint *)(param_3 + 8),puVar8);
  }
  QPen::~QPen(aQStack_2900);
  QTextLayout::~QTextLayout((QTextLayout *)&pQStack_2904);
  QTextEngine::LayoutData::~LayoutData(aLStack_2860);
  QTextEngine::~QTextEngine((QTextEngine *)aQStack_28d0);
  FUN_4186e0ca((QString *)&uStack_2908);
  return;
}
