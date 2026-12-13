// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_001af178
// 地址：0x1af178
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af178(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
