// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_ram_02da4aa4
// 地址：0x2da4aa4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4aa4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_gp;

  if (param_1 < 4) {
    *(undefined4 *)(unaff_gp + param_1 * 0x468 + 0x1b0d4) = param_3;
    FUN_ram_02da4064(param_1,param_4,1);
    FUN_ram_02da410e(param_1,param_2,1);
    FUN_ram_02da3ce6(param_1);
    FUN_ram_02da4098(param_1);
    return 0;
  }
  FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
  return 1;
}
