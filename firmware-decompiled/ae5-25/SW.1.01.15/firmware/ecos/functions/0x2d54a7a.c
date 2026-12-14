// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4d158、FUN_ram_02e6869e、s、FUN_ram_02d1a954、FUN_ram_02d54a1a，使用字符串 "%s(%d):%s(): warning! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d54a7a
// 地址：0x2d54a7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d54a7a(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_1c;
  int local_18;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    uVar2 = 0x209;
  }
  else {
    if (*(int *)(unaff_gp + -0x25c8) != 0) {
      local_18 = FUN_ram_02d4d158();
      if (local_18 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): warning!\n","pgc/pgc_core.c",0x215,"DVD_PGC_Finalize_");
        return 2;
      }
      local_1c = 0x20001;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),&local_1c,0xc);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x21f,"DVD_PGC_Finalize_");
        return 0xfffffffd;
      }
      FUN_ram_02d54a1a();
      while ((*(int *)(unaff_gp + -0x25c8) != 0 || (*(int *)(unaff_gp + -0x25c4) != 0))) {
        FUN_ram_02d1aff2(0x32);
      }
      return 0;
    }
    uVar2 = 0x20f;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar2,"DVD_PGC_Finalize_");
  return 0xfffffffc;
}
