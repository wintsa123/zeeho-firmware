// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e2d4、FUN_ram_02e5c9a4、FUN_ram_02e5ca60、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4e554
// 地址：0x2e4e554
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e554(char *param_1,int *param_2)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  *param_2 = 0;
  if ((*param_1 != -1) || ((param_1[1] & 0xf0U) != 0xf0)) {
    *param_2 = 1;
  }
  if ((param_1[1] & 6U) == 0) {
    iVar1 = *param_2;
  }
  else {
    iVar1 = 1;
  }
  *param_2 = iVar1;
  if (((param_1[2] & 0xc0U) == 0xc0) && (((byte)param_1[1] >> 3 & 1) != 0)) {
    *param_2 = 1;
  }
  iVar1 = 1;
  if ((param_1[2] & 0x3cU) < 0x2d) {
    iVar1 = *param_2;
  }
  *param_2 = iVar1;
  if (((param_1[4] & 0x1fU) == 0 && param_1[5] == '\0') && (byte)param_1[4] >> 5 == 0) {
    iVar1 = 1;
  }
  *param_2 = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e5e2d4(0x51);
    FUN_ram_02e5c9a4(1);
    FUN_ram_02e5ca60(1);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
