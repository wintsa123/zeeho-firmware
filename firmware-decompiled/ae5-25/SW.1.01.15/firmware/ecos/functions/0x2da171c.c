// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e43820、FUN_ram_02da16ec，操作全局量 LAB_ram_02da1786，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da171c
// 地址：0x2da171c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da171c(void)

{
  uint uVar1;
  int unaff_gp;
  int local_14;

  local_14 = 0;
  FUN_ram_02e43820(&local_14);
  if (local_14 == 0x19) {
    uVar1 = 0x19;
    goto LAB_ram_02da1786;
  }
  if (local_14 != -0x7fffffe2) {
    if ((local_14 == 0x18) || (local_14 == 0x30)) {
      uVar1 = 0x18;
      goto LAB_ram_02da1786;
    }
    if (local_14 == 100) {
      uVar1 = 0x32;
      goto LAB_ram_02da1786;
    }
    if (local_14 == 0x78) {
      uVar1 = 0x3c;
      goto LAB_ram_02da1786;
    }
  }
  uVar1 = 0x1e;
LAB_ram_02da1786:
  if (uVar1 != *(uint *)(unaff_gp + -0x1dff0)) {
    FUN_ram_02da16ec();
  }
  *(uint *)(unaff_gp + -0x1dff0) = uVar1;
  *(uint *)(unaff_gp + -0x1e01c) = 45000 / uVar1;
  return;
}
