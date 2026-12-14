// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_return_if_fail_warning、strcmp，使用字符串 "GLib-Genmarshal"，并访问全局量 DAT_0000e53c，根据条件分支处理。
// 名称：FUN_000095ac
// 地址：0x95ac
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

undefined4 FUN_000095ac(undefined4 *param_1)

{
  int iVar1;
  uint local_c;

  if (param_1 == (undefined4 *)0x0) {
    g_return_if_fail_warning("GLib-Genmarshal","complete_in_arg","iarg != NULL");
  }
  else {
    for (local_c = 0; local_c < 0x16; local_c = local_c + 1) {
      iVar1 = strcmp(*(char **)(&DAT_0000e53c + local_c * 0x24),(char *)*param_1);
      if (iVar1 == 0) {
        param_1[1] = *(undefined4 *)(&DAT_0000e540 + local_c * 0x24);
        param_1[2] = *(undefined4 *)(&DAT_0000e544 + local_c * 0x24);
        param_1[3] = *(undefined4 *)(&DAT_0000e548 + local_c * 0x24);
        param_1[4] = *(undefined4 *)(&DAT_0000e54c + local_c * 0x24);
        param_1[5] = *(undefined4 *)(&DAT_0000e550 + local_c * 0x24);
        param_1[6] = *(undefined4 *)(&DAT_0000e554 + local_c * 0x24);
        param_1[7] = *(undefined4 *)(&DAT_0000e558 + local_c * 0x24);
        param_1[8] = *(undefined4 *)(&DAT_0000e55c + local_c * 0x24);
        return 1;
      }
    }
  }
  return 0;
}
