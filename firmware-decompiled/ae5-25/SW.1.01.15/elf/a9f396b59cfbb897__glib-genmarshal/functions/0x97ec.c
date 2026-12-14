// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_return_if_fail_warning、strcmp，使用字符串 "GLib-Genmarshal"，并访问全局量 DAT_0000ea10，根据条件分支处理。
// 名称：FUN_000097ec
// 地址：0x97ec
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

undefined4 FUN_000097ec(undefined4 *param_1)

{
  int iVar1;
  uint local_c;

  if (param_1 == (undefined4 *)0x0) {
    g_return_if_fail_warning("GLib-Genmarshal","complete_out_arg","oarg != NULL");
  }
  else {
    for (local_c = 0; local_c < 0x16; local_c = local_c + 1) {
      iVar1 = strcmp(*(char **)(&DAT_0000ea10 + local_c * 0x10),(char *)*param_1);
      if (iVar1 == 0) {
        param_1[1] = *(undefined4 *)(&DAT_0000ea14 + local_c * 0x10);
        param_1[2] = *(undefined4 *)(&DAT_0000ea18 + local_c * 0x10);
        param_1[3] = *(undefined4 *)(&DAT_0000ea1c + local_c * 0x10);
        return 1;
      }
    }
  }
  return 0;
}
