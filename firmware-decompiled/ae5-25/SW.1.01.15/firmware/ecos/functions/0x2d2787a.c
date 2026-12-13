// 功能：功能未能确认；通过 iVar2 + 0xc 处的函数指针间接调用。
// 名称：FUN_ram_02d2787a
// 地址：0x2d2787a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2787a(uint param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02d2778e();
  if (iVar1 == 0x46) {
    FUN_ram_02e6869e("ERR K_PSU: Leon %s: %d %s() psuid is not exist\n","sp_psu.c",0xad,
                     "sp_power_cfg");
    return 1;
  }
  iVar2 = *(int *)(unaff_gp + 0x7208 + iVar1 * 4);
  if (*(code **)(iVar2 + 0xc) != (code *)0x0) {
    iVar2 = (**(code **)(iVar2 + 0xc))(param_1 & 0xff,param_2);
    if (iVar2 != 0) goto LAB_ram_02d278da;
    iVar2 = *(int *)(unaff_gp + 0x7208 + iVar1 * 4);
  }
  iVar1 = (**(code **)(iVar2 + 0x10))(param_2,*(code **)(iVar2 + 0x10));
  if (iVar1 == 0) {
    return 0;
  }
LAB_ram_02d278da:
  FUN_ram_02e6869e("ERR K_PSU: Leon %s: %d %s() psuid=%d q fail\n","sp_psu.c",0xc1,"sp_power_cfg",
                   param_1);
  return 1;
}
