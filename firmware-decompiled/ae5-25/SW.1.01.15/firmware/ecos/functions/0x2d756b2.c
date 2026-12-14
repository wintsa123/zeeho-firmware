// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d756b2
// 地址：0x2d756b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d756b2(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x462,"_CDDA_NAV_Set_RepeatMode");
    return 0xfffffffd;
  }
  if (param_1 < 3) {
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
    iVar1 = *(int *)(unaff_gp + -0x1cd4);
    *(uint *)(iVar1 + 0x50) = param_1;
    FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
    FUN_ram_02e6869e("Change Repeat Mode to [%d]\n",param_1);
    return 0;
  }
  return 3;
}
