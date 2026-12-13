// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x88 处的操作。
// 名称：FUN_00026d50
// 地址：0x26d50
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00026d50(int param_1,undefined4 param_2)

{
  FUN_0000a172(param_1 + 8);
  *(undefined4 *)(param_1 + 0x88) = param_2;
  FUN_0000a2b6(param_1 + 8);
  return 0;
}
