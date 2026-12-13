// 功能：QPageLayout：绘制 Rect。
// 名称：paintRect
// 地址：0x41b76cd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::paintRect() const */

float __thiscall QPageLayout::paintRect(QPageLayout *this)

{
  int iVar1;
  float fStack_10;

  iVar1 = isValid();
  if (iVar1 == 0) {
    return 0.0;
  }
  if (*(int *)(*(int *)this + 0xc) == 1) {
    fStack_10 = 0.0;
  }
  else {
    fStack_10 = *(float *)(*(int *)this + 0x1c) + 0.0;
  }
  return fStack_10;
}
