// 功能：功能未能确认；可见循环处理逻辑。
// 名称：parentWidget
// 地址：0x4186d258
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::parentWidget() const */

void __thiscall QAction::parentWidget(QAction *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  do {
    if (*(int *)(iVar1 + 8) == 0) {
      return;
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  } while (-1 < (int)((uint)*(byte *)(iVar1 + 0x10) << 0x1f));
  return;
}
