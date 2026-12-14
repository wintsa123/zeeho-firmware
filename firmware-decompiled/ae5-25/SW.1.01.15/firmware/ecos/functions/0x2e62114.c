// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e620d2、FUN_ram_02d1a7c6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e62114
// 地址：0x2e62114
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e62114(void)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2d64) == 0) {
    return;
  }
  FUN_ram_02e620d2();
  uVar1 = FUN_ram_02d1a7c6();
  *(undefined4 *)(unaff_gp + 0x2d68) = uVar1;
  return;
}
