// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d665cc、FUN_ram_02d66470、FUN_ram_02d64452，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6693a
// 地址：0x2d6693a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6693a(void)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_18;
  int local_14;

  local_14 = 3;
  local_18 = 0;
  FUN_ram_02d665cc(&local_14);
  if (local_14 != 0) {
    FUN_ram_02d66470(&local_18);
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x50);
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = local_18;
    FUN_ram_02d64452(0);
  }
  return;
}
