// 功能：功能未能确认；函数体调用了 FUN_4186dff2。
// 名称：statusTip
// 地址：0x4186d354
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::statusTip() const */

void QAction::statusTip(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x58);
  FUN_4186dff2();
  return;
}
