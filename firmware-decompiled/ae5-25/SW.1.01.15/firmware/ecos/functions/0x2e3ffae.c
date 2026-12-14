// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3fbf6，操作全局量 DAT_ram_02eb23e0、DAT_ram_02eb2404，根据条件分支处理。
// 名称：FUN_ram_02e3ffae
// 地址：0x2e3ffae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3ffae(uint param_1)

{
  undefined *puVar1;
  int unaff_gp;

  if (*(char *)(unaff_gp + 0xea8) != '\0') {
    if (param_1 == 3) {
      puVar1 = &DAT_ram_02eb23e0;
    }
    else if (param_1 < 4) {
      if (param_1 == 1) {
        puVar1 = &DAT_ram_02eb2404;
      }
      else {
        if (param_1 < 2) goto LAB_ram_02e3fffa;
        puVar1 = &DAT_ram_02eb23f2;
      }
    }
    else {
      if (param_1 == 0x80) {
LAB_ram_02e3fffa:
        *(undefined4 *)(*(int *)(unaff_gp + 0xf40) + 0x50) = 0;
        return;
      }
      if (param_1 < 0x80) {
        return;
      }
      if (0x83 < param_1) {
        return;
      }
      puVar1 = &DAT_ram_02eb23cc;
    }
    FUN_ram_02e3fbf6(puVar1);
  }
  return;
}
