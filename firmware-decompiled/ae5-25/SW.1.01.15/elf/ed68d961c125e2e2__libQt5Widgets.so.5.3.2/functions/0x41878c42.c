// 功能：功能未能确认；函数体调用了 FUN_4187a66e。
// 名称：itemAt
// 地址：0x41878c42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::itemAt(int) const */

undefined4 QFormLayout::itemAt(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_4187a66e(*(int *)(param_1 + 4) + 0x80);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
