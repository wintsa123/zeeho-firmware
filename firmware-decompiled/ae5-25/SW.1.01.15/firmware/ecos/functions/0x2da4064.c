// 功能：功能未能确认；检查条件 param_3 < 3。
// 名称：FUN_ram_02da4064
// 地址：0x2da4064
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da4064(uint param_1,undefined4 param_2,uint param_3)

{
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return;
  }
  if (param_3 < 3) {
    *(undefined4 *)(unaff_gp + (param_3 + param_1 * 0x11a) * 4 + 0x1b0c4) = param_2;
    return;
  }
  return;
}
