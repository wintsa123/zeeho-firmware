// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_00051d08
// 地址：0x51d08
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00051d08(int param_1)

{
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
