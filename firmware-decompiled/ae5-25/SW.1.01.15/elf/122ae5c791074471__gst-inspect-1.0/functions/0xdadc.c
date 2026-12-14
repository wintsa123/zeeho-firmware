// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_preset_get_type、g_type_check_instance_is_a、gst_preset_get_preset_names、FUN_0000b0e0、g_strfreev，使用字符串 "Presets: "，并访问全局量 DAT_0000fb64，根据条件分支处理。
// 名称：FUN_0000dadc
// 地址：0xdadc
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000dadc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int local_10;
  int *local_c;

  iVar1 = gst_preset_get_type();
  if (param_1 == (int *)0x0) {
    local_10 = 0;
  }
  else if ((*param_1 == 0) || (*(int *)*param_1 != iVar1)) {
    local_10 = g_type_check_instance_is_a(param_1,iVar1);
  }
  else {
    local_10 = 1;
  }
  if (((local_10 != 0) &&
      (piVar2 = (int *)gst_preset_get_preset_names(param_1), piVar2 != (int *)0x0)) &&
     (*piVar2 != 0)) {
    FUN_0000b0e0(&DAT_0000fb64);
    FUN_0000b0e0("Presets:\n");
    for (local_c = piVar2; *local_c != 0; local_c = local_c + 1) {
      FUN_0000b0e0("  \"%s\"\n",*local_c);
    }
    g_strfreev(piVar2);
  }
  return;
}
