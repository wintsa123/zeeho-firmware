// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_type_parent、g_print、g_type_name、FUN_0000b0e0，使用字符串 "+----"，并访问全局量 DAT_00019668，根据条件分支处理。
// 名称：FUN_0000b570
// 地址：0xb570
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b570(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  iVar1 = g_type_parent(param_1);
  *param_3 = *param_3 + 1;
  param_2 = param_2 + 1;
  if (iVar1 != 0) {
    FUN_0000b570(iVar1,param_2,param_3);
  }
  if (DAT_00019668 != 0) {
    g_print(&DAT_0000fad4,DAT_00019668);
  }
  local_c = 1;
  while( true ) {
    if (*param_3 - param_2 <= local_c) break;
    g_print("      ");
    local_c = local_c + 1;
  }
  if (*param_3 != param_2) {
    g_print(" +----");
  }
  uVar2 = g_type_name(param_1);
  g_print(&DAT_0000fab8,uVar2);
  if (param_2 == 1) {
    FUN_0000b0e0(&DAT_0000fb64);
  }
  return;
}
