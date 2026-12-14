// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xbbc、0xbc0。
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
