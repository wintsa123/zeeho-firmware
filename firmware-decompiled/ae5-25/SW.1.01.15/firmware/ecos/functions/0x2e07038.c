// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e06f04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e07038
// 地址：0x2e07038
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07038(int param_1)

{
  if (*(short *)(param_1 + 0x210) == 0x55) {
    FUN_ram_02e06f04();
    return 0;
  }
  return 0;
}
