// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xaa8 处的操作。
// 名称：FUN_001a30a8
// 地址：0x1a30a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a30a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xaa8) = param_3;
  *(undefined4 *)(param_1 + 0xaac) = param_4;
  return;
}
