// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d641d0
// 地址：0x2d641d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d641d0(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;

  *param_1 = 0;
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xbe7,"_VCD_NAV_Get_StillSource");
    return 0xfd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x24),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x2558);
  *param_1 = *(undefined4 *)(iVar1 + 0xa0);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x24));
  return 0;
}
