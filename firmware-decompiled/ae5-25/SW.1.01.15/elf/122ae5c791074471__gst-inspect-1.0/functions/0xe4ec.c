// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_plugin_get_release_date_string、gst_plugin_get_filename、FUN_0000b0e0、gst_plugin_get_name、gst_plugin_get_description，使用字符串 "Plugin Details: "，并访问全局量 DAT_00010760，根据条件分支处理。
// 名称：FUN_0000e4ec
// 地址：0xe4ec
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000e4ec(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *local_c;

  iVar1 = gst_plugin_get_release_date_string(param_1);
  pcVar2 = (char *)gst_plugin_get_filename(param_1);
  FUN_0000b0e0("Plugin Details:\n");
  uVar3 = gst_plugin_get_name(param_1);
  FUN_0000b0e0("  %-25s%s\n",&DAT_00010760,uVar3);
  uVar3 = gst_plugin_get_description(param_1);
  FUN_0000b0e0("  %-25s%s\n","Description",uVar3);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "(null)";
  }
  FUN_0000b0e0("  %-25s%s\n","Filename",pcVar2);
  uVar3 = gst_plugin_get_version(param_1);
  FUN_0000b0e0("  %-25s%s\n","Version",uVar3);
  uVar3 = gst_plugin_get_license(param_1);
  FUN_0000b0e0("  %-25s%s\n","License",uVar3);
  uVar3 = gst_plugin_get_source(param_1);
  FUN_0000b0e0("  %-25s%s\n","Source module",uVar3);
  if (iVar1 != 0) {
    local_c = "(UTC)";
    pcVar2 = (char *)g_strdup(iVar1);
    pcVar4 = strchr(pcVar2,0x54);
    if (pcVar4 == (char *)0x0) {
      local_c = "";
    }
    else {
      *pcVar4 = ' ';
      pcVar4 = strchr(pcVar4 + 1,0x5a);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = ' ';
      }
    }
    FUN_0000b0e0("  %-25s%s%s\n","Source release date",pcVar2,local_c);
    g_free(pcVar2);
  }
  uVar3 = gst_plugin_get_package(param_1);
  FUN_0000b0e0("  %-25s%s\n","Binary package",uVar3);
  uVar3 = gst_plugin_get_origin(param_1);
  FUN_0000b0e0("  %-25s%s\n","Origin URL",uVar3);
  FUN_0000b0e0(&DAT_0000fb64);
  return;
}
