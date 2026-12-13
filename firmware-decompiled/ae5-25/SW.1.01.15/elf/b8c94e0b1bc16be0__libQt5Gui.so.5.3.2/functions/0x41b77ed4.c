// 功能：功能未能确认；函数体调用了 FUN_41b77680。
// 名称：id
// 地址：0x41b77ed4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::id(int) */

undefined4 QPageSize::id(int param_1)

{
  undefined4 uVar1;

  if (param_1 - 1U < 0x76) {
    uVar1 = FUN_41b77680();
    return uVar1;
  }
  return 0x1e;
}
