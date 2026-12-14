// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddd254，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e21a52
// 地址：0x2e21a52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21a52(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02ddd254();
  if ((iVar1 == 0) && (*param_2 != -1)) {
    return 0;
  }
  return 0x12;
}
