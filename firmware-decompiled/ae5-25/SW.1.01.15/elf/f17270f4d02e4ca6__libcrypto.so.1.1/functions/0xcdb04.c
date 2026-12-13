// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4c 处的操作。
// 名称：FUN_000cdb04
// 地址：0xcdb04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000cdb04(int param_1)

{
  FUN_000f60f0();
  *(undefined8 *)(param_1 + 0x4c) = 0;
  return;
}
