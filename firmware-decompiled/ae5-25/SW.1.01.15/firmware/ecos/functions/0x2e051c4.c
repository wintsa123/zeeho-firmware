// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f3a0、FUN_ram_02d7f408，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e051c4
// 地址：0x2e051c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e051c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int local_20;
  undefined1 auStack_1c [4];

  FUN_ram_02d7f3a0(*(undefined4 *)(param_1 + 0x140),&local_20,auStack_1c);
  if (local_20 - 1U < 2) {
    *param_4 = 2;
    FUN_ram_02d7f408(*(undefined4 *)(param_1 + 0x140));
  }
  return 0;
}
