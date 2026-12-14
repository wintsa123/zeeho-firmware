// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04ba2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e04c26
// 地址：0x2e04c26
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e04c26(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e04ba2(param_1,10);
  if (iVar1 != 0) {
    *(code **)(iVar2 + 8) = FUN_ram_02e04c84;
  }
  return iVar1 != 0;
}
