// 功能：功能未能确认；可见调用方 plist_to_bin。
// 名称：FUN_0001832c
// 地址：0x1832c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001832c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0)) {
    uVar1 = **(undefined4 **)(param_1 + 0x14);
  }
  return uVar1;
}
