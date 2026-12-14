// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10c，返回处理结果。
// 名称：FUN_ram_02d7e072
// 地址：0x2d7e072
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e072(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x88);
  if ((*(uint *)(*(int *)(param_1 + 0x10c) + 0xa0) & uVar1) == uVar1) {
    return 6;
  }
  return 1;
}
