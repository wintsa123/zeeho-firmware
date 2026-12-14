// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da39b6、FUN_ram_02d1adb8、FUN_ram_02db6d80、FUN_ram_02dc7bd0、FUN_ram_02dc7414，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc8208
// 地址：0x2dc8208
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc8208(void)

{
  int iVar1;
  int unaff_gp;
  uint local_18;
  int local_14;

  *(undefined1 *)(unaff_gp + -0xaa7) = 0;
  FUN_ram_02da39b6(FUN_ram_02dc8208);
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8));
  if (*(int *)(unaff_gp + -0x1e1a8) != 0) {
    local_18 = 0;
    local_14 = 0;
    FUN_ram_02db6d80(&local_18);
    iVar1 = *(int *)(unaff_gp + -0x1e1a8);
    if ((local_14 < 1) && ((local_14 != 0 || (local_18 <= *(uint *)(iVar1 + 8))))) {
      *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 8);
      iVar1 = FUN_ram_02dc7bd0();
      if ((iVar1 == 3) || (iVar1 = FUN_ram_02dc7bd0(), iVar1 == 4)) {
        FUN_ram_02dc7414(1);
        return;
      }
      FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0xab4),1);
    }
    else {
      *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 8);
    }
    FUN_ram_02dc7470();
  }
  return;
}
