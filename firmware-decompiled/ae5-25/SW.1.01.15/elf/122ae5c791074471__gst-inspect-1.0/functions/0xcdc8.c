// 功能：功能未能确认；可见对 gst_bin_get_type、g_type_check_instance_is_a 的调用。
// 名称：FUN_0000cdc8
// 地址：0xcdc8
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000cdc8(int *param_1)

{
  int iVar1;
  int local_c;

  FUN_0000b0e0(&DAT_0000fb64);
  FUN_0000b0e0("Element Flags:\n");
  FUN_0000b0e0("  no flags set\n");
  iVar1 = gst_bin_get_type();
  if (param_1 == (int *)0x0) {
    local_c = 0;
  }
  else if ((*param_1 == 0) || (*(int *)*param_1 != iVar1)) {
    local_c = g_type_check_instance_is_a(param_1,iVar1);
  }
  else {
    local_c = 1;
  }
  if (local_c != 0) {
    FUN_0000b0e0(&DAT_0000fb64);
    FUN_0000b0e0("Bin Flags:\n");
    FUN_0000b0e0("  no flags set\n");
  }
  return;
}
