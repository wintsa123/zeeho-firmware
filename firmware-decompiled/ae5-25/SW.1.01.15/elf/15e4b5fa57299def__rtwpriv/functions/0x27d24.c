// 功能：功能未能确认；可见将 param_1 写入 DAT_0003b258 的操作。
// 名称：FUN_00027d24
// 地址：0x27d24
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00027d24(undefined4 param_1)

{
  FUN_0000a172(&DAT_0003e5a8);
  DAT_0003b258 = param_1;
  FUN_0000a2b6(&DAT_0003e5a8);
  return 0;
}
