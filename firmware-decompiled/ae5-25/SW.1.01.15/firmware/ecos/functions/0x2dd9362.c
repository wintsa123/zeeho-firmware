// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dd9362
// 地址：0x2dd9362
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd9362(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  *(code **)(iVar2 + 8) = FUN_ram_02dd8fc6;
  FUN_ram_02ddb76c(iVar2);
  iVar1 = FUN_ram_02ddb76c(iVar2);
  if (3 < iVar1) {
    FUN_ram_02ddb76c(iVar2);
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x2d400) + 0x1b8) =
       *(undefined4 *)(*(int *)(iVar2 + 0x2d400) + 0xa80e8);
  return 1;
}
