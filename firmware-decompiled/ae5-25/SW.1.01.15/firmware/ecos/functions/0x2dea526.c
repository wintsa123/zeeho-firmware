// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dea526
// 地址：0x2dea526
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dea526(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d1b476(0x198);
  *(int *)(param_1 + 0x290) = iVar1;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x294) = iVar1 + 0x198;
  }
  return iVar1 != 0;
}
