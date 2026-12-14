// 功能：实现 screen：处理相关业务逻辑；调用 QDesktopWidget::screen，根据条件分支处理，读写参数对象字段，返回处理结果。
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
