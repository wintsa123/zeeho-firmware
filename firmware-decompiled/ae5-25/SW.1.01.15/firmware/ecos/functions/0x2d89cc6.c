// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d89950、FUN_ram_02d89a58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d89cc6
// 地址：0x2d89cc6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89cc6(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if ((*(int *)(iVar1 + 0x164) != 0) && (*(int *)(iVar1 + 0x160) == 0)) {
    FUN_ram_02d89950(iVar1 + -0xd8,param_2,iVar1 + 0x18e);
  }
  FUN_ram_02d89a58(iVar1 + -0xd8,param_2);
  return 1;
}
