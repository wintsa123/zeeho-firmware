// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x714、0x724、0x71c。
// 名称：FUN_00027898
// 地址：0x27898
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00027898(int param_1)

{
  *(undefined4 *)(param_1 + 0x714) = 0;
  *(undefined2 *)(param_1 + 0x724) = 0x40;
  *(undefined2 *)(param_1 + 0x71c) = 0;
  *(undefined4 *)(param_1 + 0x720) = 0;
  *(undefined1 *)(param_1 + 0x726) = 0;
  *(undefined4 *)(param_1 + 0x728) = 0;
  *(undefined4 *)(param_1 + 0x72c) = 0;
  *(undefined2 *)(param_1 + 0x730) = 0;
  return;
}
