// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4ee、FUN_ram_02d84480，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d854fa
// 地址：0x2d854fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d854fa(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d7f4ee();
  if ((iVar1 == 1) && (*(int *)(param_1 + 0x418) != 0)) {
    FUN_ram_02d84480(param_1 + 0x418);
  }
  return 0;
}
