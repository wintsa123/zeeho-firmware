// 功能：功能未能确认；可见对 g_strcmp0、g_assertion_message_expr 的调用。
// 名称：FUN_0000a320
// 地址：0xa320
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000a320(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = g_strcmp0(*(undefined4 *)(*param_2 + 4),param_3);
  if (iVar1 != 0) {
    g_assertion_message_expr
              ("GLib-GIO","gdbus-tool.c",0x7f,"modify_argv0_for_command",
               "g_strcmp0 ((*argv)[1], command) == 0");
  }
  FUN_0000a11c(1,param_1,param_2);
  uVar2 = g_path_get_basename(*(undefined4 *)*param_2);
  uVar3 = g_strdup_printf("%s %s",*(undefined4 *)*param_2,param_3);
  *(undefined4 *)*param_2 = uVar3;
  g_free(uVar2);
  return;
}
