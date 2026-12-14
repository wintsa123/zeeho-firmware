// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QGraphicsTextItem::inputMethodQuery、QGraphicsItem::inputMethodHints、QVariant::QVariant、std::swap<QVariant::Private>、QVariant::~QVariant，操作全局量 LAB_41958128，根据条件分支处理，读写参数对象字段。
// 名称：inputMethodQuery
// 地址：0x419580ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::inputMethodQuery(Qt::InputMethodQuery) const */

Private * QGraphicsTextItem::inputMethodQuery(Private *param_1,int param_2,int param_3)

{
  int iVar1;
  QVariant *pQVar2;
  int *piVar3;
  float extraout_s0;
  float extraout_s1;
  int extraout_s2;
  int extraout_s3;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;

  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  if (param_3 == 0x100) {
    pQVar2 = (QVariant *)&local_28;
    iVar1 = QGraphicsItem::inputMethodHints((QGraphicsItem *)(param_2 + 8));
    ::QVariant::QVariant(pQVar2,iVar1);
    std::swap<QVariant::Private>(param_1,(Private *)pQVar2);
  }
  else {
    piVar3 = (int *)**(int **)(param_2 + 0x10);
    if (piVar3 == (int *)0x0) goto LAB_41958128;
    pQVar2 = (QVariant *)&local_38;
    local_30 = -0x80000000;
    local_38 = 0.0;
    (**(code **)(*piVar3 + 0x44))((Private *)&local_28,piVar3,param_3,pQVar2);
    std::swap<QVariant::Private>(param_1,(Private *)&local_28);
    ::QVariant::~QVariant((QVariant *)&local_28);
  }
  ::QVariant::~QVariant(pQVar2);
LAB_41958128:
  iVar1 = ::QVariant::type();
  if (iVar1 == 0x14) {
    ::QVariant::toRectF();
    pQVar2 = (QVariant *)&local_48;
    local_38 = extraout_s0;
    local_34 = extraout_s1;
    local_30 = extraout_s2;
    local_2c = extraout_s3;
    local_58 = FUN_4195fdb8(*(undefined4 *)(param_2 + 0x10));
    local_50 = FUN_4195f698(&local_58);
    local_20 = local_30;
    local_1c = local_2c;
    local_24 = local_34 + (float)((ulonglong)local_50 >> 0x20);
    local_28 = local_38 + (float)local_50;
    ::QVariant::QVariant(pQVar2,(QRectF *)&local_28);
  }
  else {
    iVar1 = ::QVariant::type();
    if (iVar1 == 0x1a) {
      local_50 = ::QVariant::toPointF();
      pQVar2 = (QVariant *)&local_28;
      local_48 = FUN_4195fdb8(*(undefined4 *)(param_2 + 0x10));
      local_34 = local_50._4_4_ - (float)((ulonglong)local_48 >> 0x20);
      local_38 = (float)local_50 - (float)local_48;
      ::QVariant::QVariant(pQVar2,(QPointF *)&local_38);
    }
    else {
      iVar1 = ::QVariant::type();
      if (iVar1 == 0x13) {
        ::QVariant::toRect();
        local_58 = FUN_4195fdb8(*(undefined4 *)(param_2 + 0x10));
        FUN_4187399e(&local_50,&local_58);
        local_28 = (float)((int)local_38 - (int)(float)local_50);
        local_20 = local_30 - (int)(float)local_50;
        local_24 = (float)((int)local_34 - (int)local_50._4_4_);
        local_1c = local_2c - (int)local_50._4_4_;
        pQVar2 = (QVariant *)&local_48;
        ::QVariant::QVariant(pQVar2,(QRect *)&local_28);
      }
      else {
        iVar1 = ::QVariant::type();
        if (iVar1 != 0x19) {
          return param_1;
        }
        ::QVariant::toPoint();
        local_50 = FUN_4195fdb8(*(undefined4 *)(param_2 + 0x10));
        pQVar2 = (QVariant *)&local_28;
        FUN_4187399e(&local_48,&local_50);
        local_38 = (float)((int)local_58 - (int)local_48);
        local_34 = (float)(local_58._4_4_ - local_48._4_4_);
        ::QVariant::QVariant(pQVar2,(QPoint *)&local_38);
      }
    }
  }
  std::swap<QVariant::Private>(param_1,(Private *)pQVar2);
  ::QVariant::~QVariant(pQVar2);
  return param_1;
}
