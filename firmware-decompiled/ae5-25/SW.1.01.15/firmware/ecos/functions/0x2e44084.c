// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e44084
// 地址：0x2e44084
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44084(int param_1,undefined4 param_2)

{
  int unaff_gp;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;

  if (param_1 == 0) {
    local_20 = *(undefined4 *)(unaff_gp + 0x7f8);
    local_1c = 1;
  }
  else {
    if (param_1 != 1) {
      FUN_ram_02e6869e("[Disp][%s:%d] Invalid Main/Sub ID : %d\n","MID_DISP_GetDispEnableEx",0x871,
                       param_1);
      return 1;
    }
    local_20 = *(undefined4 *)(unaff_gp + -0x1ed4c);
    local_1c = 2;
  }
  FUN_ram_02e379b0(&local_20);
  *(bool *)param_2 = local_18 != 1;
  return 0;
}
