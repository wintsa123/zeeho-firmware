// 功能：功能未能确认；检查条件 param_2 < 3。
// 名称：FUN_ram_02da402c
// 地址：0x2da402c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da402c(uint param_1,uint param_2)

{
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return 0;
  }
  if (param_2 < 3) {
    return *(undefined4 *)(unaff_gp + (param_2 + param_1 * 0x11a) * 4 + 0x1b0c4);
  }
  return 0;
}
