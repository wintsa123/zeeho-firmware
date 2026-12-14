// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dd967e
// 地址：0x2dd967e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd967e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  *(code **)(iVar1 + 8) = FUN_ram_02dd8fc6;
  FUN_ram_02ddb76c(iVar1);
  FUN_ram_02ddb76c(iVar1);
  *(undefined4 *)(*(int *)(iVar1 + 0x2d400) + 0x1b8) =
       *(undefined4 *)(*(int *)(iVar1 + 0x2d400) + 0xa80e8);
  return 1;
}
