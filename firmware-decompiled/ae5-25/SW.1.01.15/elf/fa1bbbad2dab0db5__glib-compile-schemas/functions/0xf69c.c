// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_error_quark、gettext、g_markup_parse_context_get_element、g_set_error、g_string_append_len，使用字符串 "text may not appear inside <%s>"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000f69c
// 地址：0xf69c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000f69c(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_14;

  if (*(int *)(param_4 + 0x28) == 0) {
    for (local_14 = 0; local_14 < param_3; local_14 = local_14 + 1) {
      if ((*(ushort *)(g_ascii_table + (uint)*(byte *)(param_2 + local_14) * 2) & 0x100) == 0) {
        uVar1 = g_markup_error_quark();
        uVar2 = gettext("text may not appear inside <%s>");
        uVar3 = g_markup_parse_context_get_element(param_1);
        g_set_error(param_5,uVar1,5,uVar2,uVar3);
        return;
      }
    }
  }
  else {
    g_string_append_len(*(undefined4 *)(param_4 + 0x28),param_2,param_3);
  }
  return;
}
