// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02da410e
// 地址：0x2da410e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da410e(uint param_1,uint param_2,uint param_3)

{
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return;
  }
  if (2 < param_3) {
    return;
  }
  if (0x14 < param_2) {
    param_2 = 0x14;
  }
  *(uint *)(unaff_gp + 0x1b0b8 + (param_3 + param_1 * 0x11a) * 4) = param_2;
  return;
}
