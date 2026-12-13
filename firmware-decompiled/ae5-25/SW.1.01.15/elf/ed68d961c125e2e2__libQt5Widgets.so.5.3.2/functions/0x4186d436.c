// 功能：功能未能确认；函数体调用了 FUN_4186dff2、FUN_4186d398。
// 名称：toolTip
// 地址：0x4186d436
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::toolTip() const */

void QAction::toolTip(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int local_14 [2];

  iVar1 = *(int *)(in_r1 + 4);
  if (*(int *)(*(int *)(iVar1 + 0x54) + 4) == 0) {
    local_14[0] = *(int *)(iVar1 + 0x48);
    if (*(int *)(local_14[0] + 4) == 0) {
      local_14[0] = *(int *)(iVar1 + 0x4c);
    }
    FUN_4186dff2();
    FUN_4186d398();
    FUN_4186e0ca(local_14);
  }
  else {
    *in_r0 = *(int *)(iVar1 + 0x54);
    FUN_4186dff2();
  }
  return;
}
