// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022aca，读写参数对象字段，返回处理结果。
// 名称：FUN_00022b0e
// 地址：0x22b0e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00022b0e(int param_1)

{
  *(int *)(param_1 + 0xc) = param_1 + 0x14;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_00022aca();
  return param_1;
}
