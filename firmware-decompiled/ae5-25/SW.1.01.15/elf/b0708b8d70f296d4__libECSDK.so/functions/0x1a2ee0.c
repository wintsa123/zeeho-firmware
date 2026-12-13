// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa98 处的操作。
// 名称：FUN_001a2ee0
// 地址：0x1a2ee0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a2ee0(int param_1)

{
  *(undefined4 *)(param_1 + 0xa98) = 0;
  *(undefined4 *)(param_1 + 0xa9c) = 0;
  *(undefined4 *)(param_1 + 0xaa0) = 0;
  *(undefined4 *)(param_1 + 0xaa4) = 0;
  *(uint *)(param_1 + 0xac4) = *(uint *)(param_1 + 0xac4) & 0xffffff9f;
  return;
}
