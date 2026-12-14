// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e47dc4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1fbbe
// 地址：0x2d1fbbe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1fbbe(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 8) == 10) {
    iVar2 = param_1 + 0x10;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  uVar1 = FUN_ram_02e47dc4(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
