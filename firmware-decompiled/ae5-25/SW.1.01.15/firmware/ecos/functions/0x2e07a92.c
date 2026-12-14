// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc，返回处理结果。
// 名称：FUN_ram_02e07a92
// 地址：0x2e07a92
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e07a92(int param_1,uint param_2)

{
  int iVar1;

  if ((param_2 & 3) != 0) {
    param_2 = (param_2 & 0xfffffffc) + 4;
  }
  if (*(uint *)(param_1 + 8) < param_2) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0x10) = iVar1;
  *(uint *)(param_1 + 0xc) = iVar1 + param_2;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) - param_2;
  return iVar1;
}
