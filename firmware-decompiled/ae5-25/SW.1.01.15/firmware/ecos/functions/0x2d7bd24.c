// 功能：功能未能确认；检查条件 *param_1 < 0。
// 名称：FUN_ram_02d7bd24
// 地址：0x2d7bd24
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7bd24(int *param_1)

{
  int iVar1;

  if (*param_1 < 0) {
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02e6ecc0(*param_1);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[CDDA_RIP]Close File Error!\n");
    return 0xfffffff2;
  }
  *param_1 = -1;
  return 0;
}
