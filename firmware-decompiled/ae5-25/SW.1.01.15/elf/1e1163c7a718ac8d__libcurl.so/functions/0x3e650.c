// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x698、0x6c4、0xffffffbf。
// 名称：FUN_0003e650
// 地址：0x3e650
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003e650(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 < 0) {
    *(undefined8 *)(param_1 + 0x698) = 0;
    *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) & 0xffffffbf;
    return;
  }
  *(undefined4 *)(param_1 + 0x698) = param_3;
  *(int *)(param_1 + 0x69c) = param_4;
  *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) | 0x40;
  return;
}
