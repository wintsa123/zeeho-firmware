// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x1c0，返回处理结果。
// 名称：FUN_ram_02d8ae1e
// 地址：0x2d8ae1e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8ae1e(int param_1,undefined4 param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0xd8)) {
    return 0xffffffff;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c0) = param_2;
  return 0;
}
