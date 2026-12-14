// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QGraphicsScene::inputMethodQuery、QGraphicsItem::flags、QGraphicsItem::sceneTransform、QVariant::type、QVariant::toRectF，操作全局量 LAB_41967536，根据条件分支处理，读写参数对象字段。
// 名称：inputMethodQuery
// 地址：0x419674a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::inputMethodQuery(Qt::InputMethodQuery) const */

undefined4 * QGraphicsScene::inputMethodQuery(undefined4 *param_1,int param_2,undefined4 param_3)

{
  QGraphicsItem *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  QVariant *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  QRectF aQStack_44 [48];

  iVar3 = *(int *)(param_2 + 4);
  this = *(QGraphicsItem **)(iVar3 + 0xa8);
  if ((this == (QGraphicsItem *)0x0) || (iVar1 = QGraphicsItem::flags(this), -1 < iVar1 << 0x13)) {
    param_1[2] = 0x80000000;
    *param_1 = 0;
    return param_1;
  }
  QGraphicsItem::sceneTransform();
  piVar2 = *(int **)(iVar3 + 0xa8);
  (**(code **)(*piVar2 + 0x80))(&local_88,piVar2,param_3);
  iVar3 = ::QVariant::type();
  if (iVar3 == 0x14) {
    ::QVariant::toRectF();
    this_00 = (QVariant *)&local_78;
    local_68._0_4_ = extraout_s0;
    local_68._4_4_ = extraout_s1;
    local_60 = extraout_s2;
    local_5c = extraout_s3;
    QTransform::mapRect(aQStack_44);
    local_58 = extraout_s0_00;
    local_54 = extraout_s1_00;
    local_50 = extraout_s2_00;
    local_4c = extraout_s3_00;
    ::QVariant::QVariant(this_00,(QRectF *)&local_58);
  }
  else {
    iVar3 = ::QVariant::type();
    if (iVar3 == 0x1a) {
      local_78 = ::QVariant::toPointF();
      this_00 = (QVariant *)&local_58;
      local_68 = QTransform::map((QPointF *)aQStack_44);
      ::QVariant::QVariant(this_00,(QPointF *)&local_68);
    }
    else {
      iVar3 = ::QVariant::type();
      if (iVar3 == 0x13) {
        ::QVariant::toRect();
        QTransform::mapRect((QRect *)&local_58);
        this_00 = (QVariant *)&local_78;
        ::QVariant::QVariant(this_00,(QRect *)&local_58);
      }
      else {
        iVar3 = ::QVariant::type();
        if (iVar3 != 0x19) goto LAB_41967536;
        ::QVariant::toPoint();
        QTransform::map((QPoint *)&local_68);
        this_00 = (QVariant *)&local_58;
        ::QVariant::QVariant(this_00,(QPoint *)&local_68);
      }
    }
  }
  std::swap<QVariant::Private>((Private *)&local_88,(Private *)this_00);
  ::QVariant::~QVariant(this_00);
LAB_41967536:
  *param_1 = local_88;
  param_1[1] = uStack_84;
  param_1[2] = local_80;
  local_88 = 0;
  local_80 = 0x80000000;
  ::QVariant::~QVariant((QVariant *)&local_88);
  return param_1;
}
