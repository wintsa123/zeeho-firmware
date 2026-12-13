// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xbbc 处的操作。
// 名称：FUN_001aca34
// 地址：0x1aca34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001aca34(int param_1)

{
  *(undefined4 *)(param_1 + 0xbbc) = 0;
  *(undefined4 *)(param_1 + 0xbc0) = 0;
  return;
}
