// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6109c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d614f8
// 地址：0x2d614f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d614f8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  *(char *)(param_4 + 0x8004) = *(char *)(param_4 + param_5) + '\x01';
  FUN_ram_02d6109c();
  if (param_3 == *(int *)(param_1 + 0x74)) {
    param_3 = param_3 + 1;
  }
  *(int *)(param_1 + 0x78) = param_3;
  return;
}
