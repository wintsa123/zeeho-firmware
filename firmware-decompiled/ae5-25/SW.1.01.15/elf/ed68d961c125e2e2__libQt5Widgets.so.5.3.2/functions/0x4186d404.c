// 功能：功能未能确认；函数体调用了 FUN_4186dff2、FUN_4186d398。
// 名称：iconText
// 地址：0x4186d404
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::iconText() const */

void QAction::iconText(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  undefined4 local_14 [2];

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x4c);
  if (*(int *)(iVar1 + 4) == 0) {
    local_14[0] = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x48);
    FUN_4186dff2();
    FUN_4186d398();
    FUN_4186e0ca(local_14);
  }
  else {
    *in_r0 = iVar1;
    FUN_4186dff2();
  }
  return;
}
