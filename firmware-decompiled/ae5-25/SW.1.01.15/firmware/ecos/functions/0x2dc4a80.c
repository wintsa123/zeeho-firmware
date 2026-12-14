// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4dc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc4a80
// 地址：0x2dc4a80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4a80(int param_1,undefined4 param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x2b0) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d7f4dc(*(undefined4 *)(*(int *)(param_1 + 0x2b0) + 0xe8),param_2,param_2,0);
  return 0;
}
