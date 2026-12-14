// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00042970
// 地址：0x42970
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00042970(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x40) = 0x14;
  return;
}
