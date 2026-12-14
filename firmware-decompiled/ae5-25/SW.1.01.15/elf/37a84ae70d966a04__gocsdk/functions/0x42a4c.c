// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00042a4c
// 地址：0x42a4c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint FUN_00042a4c(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x40)) {
    param_2 = param_2 | 1;
  }
  if (param_2 == 0) {
    param_2 = (uint)*(byte *)(param_1 + 0xc6);
  }
  return param_2;
}
