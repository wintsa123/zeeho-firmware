// 功能：功能未能确认。
// 名称：screen
// 地址：0x41892260
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::screen(int) */

undefined4 __thiscall QDesktopWidget::screen(QDesktopWidget *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x100);
  iVar2 = *(int *)(iVar1 + 8);
  if ((param_1 < 0) || (*(int *)(iVar1 + 0xc) - iVar2 <= param_1)) {
    return *(undefined4 *)(iVar1 + 0x10 + iVar2 * 4);
  }
  return *(undefined4 *)(iVar1 + 0x10 + (param_1 + iVar2) * 4);
}
