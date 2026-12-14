// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02e6e28e
// 地址：0x2e6e28e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e28e(int param_1,undefined4 *param_2,uint *param_3,uint *param_4)

{
  *param_2 = *(undefined4 *)(param_1 + 0x38);
  *param_3 = *(uint *)(param_1 + 0x3c) / 10;
  *param_4 = *(uint *)(param_1 + 0x40) / 100;
  return;
}
