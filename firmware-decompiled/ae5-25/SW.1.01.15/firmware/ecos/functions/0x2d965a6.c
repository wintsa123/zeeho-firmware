// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd1abc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d965a6
// 地址：0x2d965a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d965a6(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x2d400) + 0xa5340);
  if (*(int *)(*(int *)(param_1 + 0x2d400) + 0xa5380) != 0) {
    FUN_ram_02dd1abc();
  }
  iVar1 = puVar2[0x4cb8];
  *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa5380) = 0;
  if (iVar1 != 0) {
    puVar2[0x11] = 0;
  }
  *puVar2 = 0xffffed98;
  puVar2[1] = 0;
  *(int *)(param_1 + 0x2d3d8) = *(int *)(param_1 + 0x2d3d8) + 1;
  return;
}
