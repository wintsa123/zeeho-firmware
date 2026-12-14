// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02db5bb0、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d66222
// 地址：0x2d66222
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d66222(int *param_1)

{
  int iVar1;
  int unaff_gp;
  int local_14;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xd33,"VCD_NAV_Get_AudioTotalLang");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x18),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x2558);
  if (*(char *)(iVar1 + 0xb4) == '\x03') {
    local_14 = 0;
    iVar1 = FUN_ram_02db5bb0(*(undefined4 *)(iVar1 + 0x60),&local_14);
    if ((iVar1 != 0) || (iVar1 = local_14, local_14 == 0)) {
      iVar1 = 1;
    }
    *(int *)(*(int *)(unaff_gp + -0x2558) + 0x70) = iVar1;
    *param_1 = iVar1;
  }
  else {
    *(undefined4 *)(iVar1 + 0x70) = 1;
    *param_1 = 1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x18));
  return 0;
}
