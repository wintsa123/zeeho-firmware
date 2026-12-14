// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d5a8、0x2d344，返回处理结果。
// 名称：FUN_ram_02d8e9d8
// 地址：0x2d8e9d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8e9d8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) < *(int *)(iVar1 + 0x2d5a8)) {
    return 0;
  }
  *(int *)(param_1 + 4) = *(int *)(iVar1 + 0x2d5a8) + *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x2d344);
  return 1;
}
