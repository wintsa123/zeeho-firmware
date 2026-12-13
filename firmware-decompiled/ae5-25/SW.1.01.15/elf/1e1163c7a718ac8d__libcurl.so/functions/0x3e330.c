// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x698 处的操作。
// 名称：FUN_0003e330
// 地址：0x3e330
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003e330(int param_1)

{
  *(undefined8 *)(param_1 + 0x698) = 0;
  *(undefined8 *)(param_1 + 0x6a0) = 0;
  *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) & 0xffffff9f;
  return;
}
