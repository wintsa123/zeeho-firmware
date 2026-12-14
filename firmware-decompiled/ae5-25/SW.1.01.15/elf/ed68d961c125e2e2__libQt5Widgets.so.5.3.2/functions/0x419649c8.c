// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QGraphicsProxyWidget::inputMethodQuery、FUN_4186e0fe、QGraphicsItem::hasFocus、widget、QWidget::focusWidget，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：inputMethodQuery
// 地址：0x419649c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::inputMethodQuery(Qt::InputMethodQuery) const */

undefined4 *
QGraphicsProxyWidget::inputMethodQuery
          (undefined4 *param_1,QGraphicsProxyWidget *param_2,undefined4 param_3)

{
  int iVar1;
  QWidget *pQVar2;
  undefined4 uVar3;
  int iVar4;
  QVariant *this;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  int extraout_s2;
  int extraout_s2_00;
  int extraout_s3;
  int extraout_s3_00;
  float local_68;
  float local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined8 local_48;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;

  iVar4 = *(int *)(param_2 + 0xc);
  iVar1 = FUN_4186e0fe(iVar4 + 0xfc);
  if ((iVar1 == 0) || (iVar1 = QGraphicsItem::hasFocus((QGraphicsItem *)(param_2 + 8)), iVar1 == 0))
  {
    param_1[2] = 0x80000000;
    *param_1 = 0;
    return param_1;
  }
  pQVar2 = (QWidget *)widget(param_2);
  pQVar2 = (QWidget *)QWidget::focusWidget(pQVar2);
  if (pQVar2 == (QWidget *)0x0) {
    pQVar2 = (QWidget *)FUN_4186e0fe(iVar4 + 0xfc);
  }
  (**(code **)(*(int *)pQVar2 + 0xc0))((Private *)&local_58,pQVar2,param_3);
  subWidgetRect(param_2,pQVar2);
  local_68 = extraout_s0;
  local_64 = extraout_s1;
  local_28 = extraout_s0;
  local_24 = extraout_s1;
  local_20 = extraout_s2;
  local_1c = extraout_s3;
  uVar3 = ::QVariant::type();
  switch(uVar3) {
  case 0x13:
    ::QVariant::toRect();
    FUN_4187399e(&local_60,&local_68);
    local_28 = (float)(local_60 + (int)local_38);
    local_20 = local_60 + local_30;
    local_24 = (float)((int)local_34 + local_5c);
    local_1c = local_5c + local_2c;
    this = (QVariant *)&local_48;
    ::QVariant::QVariant(this,(QRect *)&local_28);
    break;
  case 0x14:
    this = (QVariant *)&local_48;
    ::QVariant::toRectF();
    local_24 = extraout_s1_00 + local_64;
    local_28 = extraout_s0_00 + local_68;
    local_38 = extraout_s0_00;
    local_34 = extraout_s1_00;
    local_30 = extraout_s2_00;
    local_2c = extraout_s3_00;
    local_20 = extraout_s2_00;
    local_1c = extraout_s3_00;
    ::QVariant::QVariant(this,(QRectF *)&local_28);
    break;
  default:
    goto switchD_41964a50_caseD_15;
  case 0x19:
    ::QVariant::toPoint();
    this = (QVariant *)&local_28;
    FUN_4187399e(&local_48,&local_68);
    local_38 = (float)((int)local_48 + local_60);
    local_34 = (float)(local_5c + local_48._4_4_);
    ::QVariant::QVariant(this,(QPoint *)&local_38);
    break;
  case 0x1a:
    this = (QVariant *)&local_28;
    local_48 = ::QVariant::toPointF();
    local_34 = (float)((ulonglong)local_48 >> 0x20) + local_64;
    local_38 = (float)local_48 + local_68;
    ::QVariant::QVariant(this,(QPointF *)&local_38);
  }
  std::swap<QVariant::Private>((Private *)&local_58,(Private *)this);
  ::QVariant::~QVariant(this);
switchD_41964a50_caseD_15:
  *param_1 = local_58;
  param_1[1] = uStack_54;
  param_1[2] = local_50;
  local_58 = 0;
  local_50 = 0x80000000;
  ::QVariant::~QVariant((QVariant *)&local_58);
  return param_1;
}
