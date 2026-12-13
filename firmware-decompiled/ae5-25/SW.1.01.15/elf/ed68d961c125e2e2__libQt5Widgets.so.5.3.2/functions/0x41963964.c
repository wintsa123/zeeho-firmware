// 功能：QGraphicsLayoutItem：设置 Geometry。
// 名称：setGeometry
// 地址：0x41963964
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::setGeometry(QRectF const&) */

void __thiscall QGraphicsLayoutItem::setGeometry(QGraphicsLayoutItem *this,QRectF *param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c;

  iVar2 = *(int *)(this + 4);
  fVar7 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(param_1 + 0xc);
  local_40 = 0xbf800000;
  local_3c = 0xbf800000;
  uVar4 = effectiveSizeHint(this,0,&local_40);
  fVar3 = (float)((ulonglong)uVar4 >> 0x20);
  local_30 = 0xbf800000;
  local_2c = 0xbf800000;
  if (fVar7 < (float)uVar4) {
    fVar7 = (float)uVar4;
  }
  if (fVar6 < fVar3) {
    fVar6 = fVar3;
  }
  uVar4 = effectiveSizeHint(this,2,&local_30);
  fVar5 = (float)((ulonglong)uVar4 >> 0x20);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 100) = uVar1;
  fVar3 = (float)uVar4;
  if (fVar7 < (float)uVar4) {
    fVar3 = fVar7;
  }
  if (fVar6 < fVar5) {
    fVar5 = fVar6;
  }
  *(float *)(iVar2 + 0x68) = fVar3;
  *(float *)(iVar2 + 0x6c) = fVar5;
  return;
}
