// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75334、FUN_ram_02d7731c、FUN_ram_02d757ac，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d774a6
// 地址：0x2d774a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d774a6(void)

{
  int iVar1;
  int unaff_gp;
  char local_11;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xc33,"CDDA_NAV_RipCancel_DevRemove");
    return 0xfffffffd;
  }
  FUN_ram_02d75334(&local_11);
  if (local_11 != '\0') {
    FUN_ram_02d7731c(0);
    FUN_ram_02d757ac(0);
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  iVar1 = FUN_ram_02d7b666();
  if (0 < iVar1) {
    FUN_ram_02d7b67c(7);
  }
  FUN_ram_02d7b6f0(4);
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return 0;
}
