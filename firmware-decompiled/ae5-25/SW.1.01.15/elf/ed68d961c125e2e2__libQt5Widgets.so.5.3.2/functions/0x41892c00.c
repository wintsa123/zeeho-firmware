// 功能：功能未能确认。
// 名称：windowHandle
// 地址：0x41892c00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::windowHandle() const */

undefined4 __thiscall QWidget::windowHandle(QWidget *this)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((*(int *)(*(int *)(this + 4) + 0x40) != 0) &&
     (iVar1 = *(int *)(*(int *)(*(int *)(this + 4) + 0x40) + 4), uVar2 = 0, iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x54);
  }
  return uVar2;
}
