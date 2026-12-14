// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d28aa2、FUN_ram_02e44926、FUN_ram_02d1aff2、FUN_ram_02d28e78、FUN_ram_02e3c8dc，使用字符串 "[TVD] AHD OFF 2 "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2a58e
// 地址：0x2d2a58e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a58e(void)

{
  int iVar1;
  int unaff_gp;
  int local_14;

  *(undefined1 *)(unaff_gp + -0x1e390) = 0;
  if (*(int *)(unaff_gp + -0x2988) == 1) {
    iVar1 = FUN_ram_02d28aa2();
    if (iVar1 == 1) {
      FUN_ram_02e44926(2,1,1);
      FUN_ram_02d1aff2(0x3c);
    }
    else {
      FUN_ram_02e44926(2,1,0);
    }
    if (*(int *)(unaff_gp + -0x2988) == 1) {
      iVar1 = FUN_ram_02d28aa2();
      if (iVar1 == 1) {
        FUN_ram_02d28e78();
      }
      local_14 = 0;
      iVar1 = FUN_ram_02e3c8dc(&local_14,1);
      if ((iVar1 == 0) && (local_14 == 3)) {
        *(undefined4 *)(unaff_gp + -0x29c0) = 0;
        FUN_ram_02e3ffae();
      }
      if (*(int *)(unaff_gp + -0x29b4) == 1) {
        FUN_ram_02e6869e("[TVD] AHD OFF 2\n");
        FUN_ram_02d2bfb4();
        *(undefined4 *)(unaff_gp + -0x29b4) = 0;
        *(undefined4 *)(unaff_gp + -0x29b8) = 0;
      }
      FUN_ram_02d2a2f6(0);
      FUN_ram_02d1aff2(0xa0);
    }
    *(undefined4 *)(unaff_gp + -0x299c) = 1;
  }
  return;
}
