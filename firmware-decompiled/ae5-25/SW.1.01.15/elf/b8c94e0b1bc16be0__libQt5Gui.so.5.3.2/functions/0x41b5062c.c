// 功能：QGlyphRun：设置 BoundingRect。
// 名称：setBoundingRect
// 地址：0x41b5062c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::setBoundingRect(QRectF const&) */

void __thiscall QGlyphRun::setBoundingRect(QGlyphRun *this,QRectF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  detach(this);
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)this;
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x14) = uVar1;
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  return;
}
