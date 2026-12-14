// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5f53c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5fd70
// 地址：0x2d5fd70
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d5fd70(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d5f53c(param_1,0);
  if (iVar1 < 0) {
    iVar1 = FUN_ram_02d5f53c(param_1,1);
    return iVar1 >> 0x1f;
  }
  return 0;
}
