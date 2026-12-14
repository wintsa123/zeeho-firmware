// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x2d2e0，返回处理结果。
// 名称：FUN_ram_02d80a5e
// 地址：0x2d80a5e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d80a5e(int param_1)

{
  int iVar1;

  if ((((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) && (*(int *)(param_1 + 0xbc) != 0)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0x10), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0x2d2e0);
  }
  return 0;
}
