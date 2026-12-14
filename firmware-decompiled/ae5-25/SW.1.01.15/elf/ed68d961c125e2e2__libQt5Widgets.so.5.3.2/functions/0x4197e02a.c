// 功能：实现 unsetWindowFrameMargins：处理相关业务逻辑；调用 QGraphicsWidget::unsetWindowFrameMargins、QStyleOptionTitleBar::QStyleOptionTitleBar、FUN_4197f904、style、FUN_4197f7a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：unsetWindowFrameMargins
// 地址：0x4197e02a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::unsetWindowFrameMargins() */

void __thiscall QGraphicsWidget::unsetWindowFrameMargins(QGraphicsWidget *this)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  QStyleOptionTitleBar aQStack_68 [72];

  iVar4 = *(int *)(this + 0xc);
  uVar3 = *(uint *)(iVar4 + 0xe8);
  if ((((int)(uVar3 << 0x1f) < 0) && ((uVar3 & 0xfb) != 9)) && ((uVar3 & 0x800) == 0)) {
    QStyleOptionTitleBar::QStyleOptionTitleBar(aQStack_68);
    FUN_4197f904(iVar4,aQStack_68);
    piVar1 = (int *)style();
    uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x2c,0,0);
    fVar5 = (float)FUN_4197f7a4(iVar4,aQStack_68);
    fVar6 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    setWindowFrameMargins(this,fVar6,fVar5,fVar6,fVar6);
    FUN_4197f288(aQStack_68);
  }
  else {
    setWindowFrameMargins(this,0.0,0.0,0.0,0.0);
  }
  *(undefined1 *)(iVar4 + 0xf0) = 0;
  return;
}
