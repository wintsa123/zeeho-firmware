// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xb80、0x7f8、0x94c，反编译提示：通过 param_1 + 0xb80 处的函数指针间接调用。
// 名称：FUN_00241cb0
// 地址：0x241cb0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00241cb0(int param_1)

{
  undefined1 auStack_a0 [144];

  (**(code **)(param_1 + 0xb80))(auStack_a0);
  (**(code **)(param_1 + 0x7f8))(auStack_a0);
  (**(code **)(param_1 + 0x94c))(auStack_a0);
  return;
}
