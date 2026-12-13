// 功能：功能未能确认；调用 FUN_ram_02dcca1e、FUN_ram_02e6869e。
// 名称：FUN_ram_02dccc40
// 地址：0x2dccc40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dccc40(void)

{
  int unaff_gp;
  undefined4 local_14;

  if (*(int *)(*(int *)(unaff_gp + -0x1a20) + 0x464) == 2) {
    local_14 = FUN_ram_02dcca1e();
    if (*(int *)(unaff_gp + -0x1defc) == 0x2078) {
      FUN_ram_02e6869e("@:(%d)\n",local_14);
    }
  }
  else {
    local_14 = FUN_ram_02dcc738();
  }
  return local_14;
}
