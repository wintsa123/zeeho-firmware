// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x160，返回处理结果。
// 名称：FUN_ram_02d895fe
// 地址：0x2d895fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d895fe(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0xb8) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0xc), iVar1 == 0)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x160);
}
