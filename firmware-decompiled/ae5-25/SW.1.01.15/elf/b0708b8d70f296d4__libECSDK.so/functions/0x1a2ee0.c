// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xa98、0xa9c、0xaa0。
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
