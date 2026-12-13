// 功能：功能未能确认；可见将 1 写入 DAT_001de0c0 的操作。
// 名称：FUN_00113288
// 地址：0x113288
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00113288(void)

{
  FUN_000a2ed8(DAT_001de0bc);
  DAT_001de0c0 = 1;
  return;
}
