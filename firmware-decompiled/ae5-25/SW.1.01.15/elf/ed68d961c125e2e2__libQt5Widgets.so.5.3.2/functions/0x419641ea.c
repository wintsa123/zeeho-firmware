// 功能：QGraphicsLinearLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x419641ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::setGeometry(QRectF const&) */

void __thiscall QGraphicsLinearLayout::setGeometry(QGraphicsLinearLayout *this,QRectF *param_1)

{
  float fVar1;
  int iVar2;
  float extraout_r2;
  float extraout_r3;
  float fVar3;
  int iVar4;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;

  iVar4 = *(int *)(this + 4);
  QGraphicsLayoutItem::setGeometry((QGraphicsLayoutItem *)this,param_1);
  QGraphicsLayoutItem::geometry((QGraphicsLayoutItem *)this);
  local_20 = extraout_s0;
  local_1c = extraout_s1;
  local_18 = extraout_s2;
  local_14 = extraout_s3;
  (**(code **)(*(int *)this + 0xc))(this,&local_30,&local_2c,&local_28,&local_24);
  iVar2 = FUN_41963172(iVar4);
  QGridLayoutEngine::setVisualDirection((QRectF *)(iVar4 + 0x90),iVar2);
  fVar3 = extraout_r3;
  fVar1 = extraout_r2;
  if (iVar2 == 1) {
    fVar3 = local_30;
    fVar1 = local_28;
  }
  if (iVar2 == 1) {
    local_28 = fVar3;
    local_30 = fVar1;
  }
  local_20 = local_20 + local_30;
  local_1c = local_1c + local_2c;
  local_18 = local_18 + (-local_28 - local_30);
  local_14 = local_14 + (-local_24 - local_2c);
  FUN_41963d6a(iVar4);
  QGridLayoutEngine::setGeometries((QRectF *)(iVar4 + 0x90),(QAbstractLayoutStyleInfo *)&local_20);
  return;
}
