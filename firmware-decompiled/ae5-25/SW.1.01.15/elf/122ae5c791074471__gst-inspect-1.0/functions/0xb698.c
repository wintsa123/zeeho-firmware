// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_type_interfaces、g_print、gettext、g_type_name、g_free，使用字符串 "Implemented Interfaces: "，并访问全局量 DAT_00019668，根据条件分支处理。
// 名称：FUN_0000b698
// 地址：0xb698
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b698(undefined4 param_1)

{
  undefined4 uVar1;
  int local_14;
  int *local_10;
  int *local_c;

  local_10 = (int *)g_type_interfaces(param_1,&local_14);
  if (local_10 != (int *)0x0) {
    if (local_14 != 0) {
      if (DAT_00019668 != 0) {
        g_print(&DAT_0000fad4,DAT_00019668);
      }
      uVar1 = gettext("Implemented Interfaces:\n");
      g_print(uVar1);
      for (local_c = local_10; *local_c != 0; local_c = local_c + 1) {
        if (DAT_00019668 != 0) {
          g_print(&DAT_0000fad4,DAT_00019668);
        }
        uVar1 = g_type_name(*local_c);
        g_print("  %s\n",uVar1);
      }
      if (DAT_00019668 != 0) {
        g_print(&DAT_0000fad4,DAT_00019668);
      }
      g_print(&DAT_0000fb64);
    }
    g_free(local_10);
  }
  return;
}
