// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6d06e
// 地址：0x2d6d06e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6d06e(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x2ee,"DVDVR_Set_PlayBack_Mode");
    return 0xfffffffd;
  }
  if (param_1 < 2) {
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14),0xffffffff);
    iVar1 = *(int *)(unaff_gp + -0x254c);
    *(char *)(iVar1 + 0x48) = (char)param_1;
    FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x14));
    return 0;
  }
  return 3;
}
