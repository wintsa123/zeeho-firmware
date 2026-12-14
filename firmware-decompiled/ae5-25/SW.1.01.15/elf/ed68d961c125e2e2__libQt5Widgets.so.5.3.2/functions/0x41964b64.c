// 功能：实现 paint：处理相关业务逻辑；调用 QGraphicsProxyWidget::paint、FUN_4186e0fe、FUN_418739be、FUN_41966228、QRectF::toAlignedRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：paint
// 地址：0x41964b64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void QGraphicsProxyWidget::paint
               (QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  int iVar1;
  QWidget *pQVar2;
  int iVar3;
  undefined4 extraout_s0;
  int extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_4186e0fe(iVar3 + 0xfc);
  if ((iVar1 != 0) && (iVar1 = FUN_418739be(iVar1,0xf), iVar1 != 0)) {
    FUN_41966228(param_1);
    local_40 = extraout_s0;
    local_3c = extraout_s1;
    local_38 = extraout_s2;
    local_34 = extraout_s3;
    QRectF::operator&((QRectF *)(param_3 + 0x30),(QRectF *)&local_40);
    local_30 = extraout_s0_00;
    local_2c = extraout_s1_00;
    local_28 = extraout_s2_00;
    local_24 = extraout_s3_00;
    QRectF::toAlignedRect();
    if (local_50 <= local_48) {
      if (local_4c <= local_44) {
        pQVar2 = (QWidget *)FUN_4186e0fe(iVar3 + 0xfc);
        local_30 = local_50;
        local_2c = local_4c;
        QRegion::QRegion((QRegion *)&local_40,&local_50,0);
        QWidget::render(pQVar2,param_2,&local_30,(QRectF *)&local_40,3);
        QRegion::~QRegion((QRegion *)&local_40);
      }
    }
  }
  return;
}
