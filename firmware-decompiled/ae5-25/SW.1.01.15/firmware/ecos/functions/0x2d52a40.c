// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d52a40
// 地址：0x2d52a40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52a40(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1fc9,"DVD_PGC_SetTmpPML_Complete_");
    return 0xfffffffc;
  }
  iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x28),0);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1fd1,"DVD_PGC_SetTmpPML_Complete_");
    FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x28));
    return 1;
  }
  FUN_ram_02e6869e("GCU Set [%d] to PGC SetTmpPML\n",param_1);
  *(char *)(*(int *)(unaff_gp + -0x25c8) + 0x25) = (char)param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x28));
  return 0;
}
