// 功能：QGraphicsViewPrivate：更新 Scroll。
// 名称：updateScroll
// 地址：0x419770ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::updateScroll() */

void __thiscall QGraphicsViewPrivate::updateScroll(QGraphicsViewPrivate *this)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  undefined8 uVar7;

  uVar7 = __aeabi_f2lz(*(uint *)(this + 0x238) ^ 0x80000000);
  *(undefined8 *)(this + 0x228) = uVar7;
  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 1) {
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(float *)(this + 0x238) != 0.0) goto LAB_4197715a;
    uVar2 = QAbstractSlider::minimum(*(QAbstractSlider **)(this + 0x130));
    uVar4 = *(uint *)(this + 0x228);
    *(uint *)(this + 0x228) = uVar4 + uVar2;
    *(uint *)(this + 0x22c) =
         *(int *)(this + 0x22c) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
    uVar2 = QAbstractSlider::maximum(*(QAbstractSlider **)(this + 0x130));
    uVar4 = *(uint *)(this + 0x228);
    *(uint *)(this + 0x228) = uVar4 + uVar2;
    *(uint *)(this + 0x22c) =
         *(int *)(this + 0x22c) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
    uVar2 = QAbstractSlider::value(*(QAbstractSlider **)(this + 0x130));
    iVar1 = *(uint *)(this + 0x228) - uVar2;
    iVar5 = (*(int *)(this + 0x22c) - ((int)uVar2 >> 0x1f)) -
            (uint)(*(uint *)(this + 0x228) < uVar2);
  }
  else {
    uVar2 = QAbstractSlider::value(*(QAbstractSlider **)(this + 0x130));
    iVar1 = *(uint *)(this + 0x228) + uVar2;
    iVar5 = *(int *)(this + 0x22c) +
            ((int)uVar2 >> 0x1f) + (uint)CARRY4(*(uint *)(this + 0x228),uVar2);
  }
  *(int *)(this + 0x228) = iVar1;
  *(int *)(this + 0x22c) = iVar5;
LAB_4197715a:
  uVar3 = QAbstractSlider::value(*(QAbstractSlider **)(this + 0x134));
  fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar7 = __aeabi_f2lz(fVar6 - *(float *)(this + 0x23c));
  this[0x194] = (QGraphicsViewPrivate)((byte)this[0x194] & 0xdf);
  *(undefined8 *)(this + 0x230) = uVar7;
  return;
}
