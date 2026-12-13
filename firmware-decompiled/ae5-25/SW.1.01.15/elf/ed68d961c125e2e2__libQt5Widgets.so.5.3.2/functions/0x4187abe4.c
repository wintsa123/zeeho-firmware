// 功能：功能未能确认；可见对 horizontalSpacing、verticalSpacing 的调用。
// 名称：spacing
// 地址：0x4187abe4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::spacing() const */

int __thiscall QGridLayout::spacing(QGridLayout *this)

{
  int iVar1;
  int iVar2;

  iVar1 = horizontalSpacing(this);
  iVar2 = verticalSpacing(this);
  if (iVar2 != iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}
