// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02e61722
// 地址：0x2e61722
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e61722(int param_1,int param_2)

{
  (**(code **)(param_2 + 4))(param_2,*(undefined4 *)(param_1 + 0x10),*(code **)(param_2 + 4));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
