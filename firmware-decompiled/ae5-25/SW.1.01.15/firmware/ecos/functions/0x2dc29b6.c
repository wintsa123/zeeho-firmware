// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02dc29b6
// 地址：0x2dc29b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc29b6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffe8;
  }
  if (*(int *)(param_1 + 0x2d8) != 0) {
    FUN_ram_02e6869e("[PE VCD] Mount Point has already set\n");
    return 10;
  }
  iVar1 = FUN_ram_02e6c108(param_2);
  iVar1 = FUN_ram_02d1b476(iVar1 + 1);
  *(int *)(param_1 + 0x2d8) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[%s], malloc fail\n","PE_VCD_SetMntPnt_");
    return 0xfffffff4;
  }
  iVar2 = FUN_ram_02e6c108(param_2);
  FUN_ram_02d10b6c(iVar1,0,iVar2 + 1);
  iVar1 = FUN_ram_02e6c108(param_2);
  FUN_ram_02e6c14e(*(undefined4 *)(param_1 + 0x2d8),param_2,iVar1 + 1);
  return 0;
}
