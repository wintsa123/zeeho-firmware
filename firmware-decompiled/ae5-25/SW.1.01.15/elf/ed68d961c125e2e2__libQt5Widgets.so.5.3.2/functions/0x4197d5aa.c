// 功能：功能未能确认；函数体调用了 FUN_41966228。
// 名称：windowFrameRect
// 地址：0x4197d5aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::windowFrameRect() const */

float __thiscall QGraphicsWidget::windowFrameRect(QGraphicsWidget *this)

{
  int iVar1;
  float fVar2;

  iVar1 = *(int *)(this + 0xc);
  if (*(int *)(iVar1 + 0xf4) == 0) {
    fVar2 = (float)FUN_41966228();
    return fVar2;
  }
  fVar2 = (float)FUN_41966228();
  return fVar2 - **(float **)(iVar1 + 0xf4);
}
