// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_assertion_message_expr，使用字符串 "GLib-GIO"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000a11c
// 地址：0xa11c
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000a11c(int param_1,int *param_2,int *param_3)

{
  int local_c;

  if (*param_2 < param_1) {
    g_assertion_message_expr("GLib-GIO","gdbus-tool.c",0x4b,"remove_arg","num <= (*argc)");
  }
  for (local_c = param_1; *(int *)(*param_3 + local_c * 4) != 0; local_c = local_c + 1) {
    *(undefined4 *)(*param_3 + local_c * 4) = *(undefined4 *)(*param_3 + (local_c + 1) * 4);
  }
  *(undefined4 *)(*param_3 + local_c * 4) = 0;
  *param_2 = *param_2 + -1;
  return;
}
