// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_string_erase、g_string_truncate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000bffc
// 地址：0xbffc
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000bffc(int *param_1)

{
  int iVar1;
  int local_c;

  local_c = 0;
  while ((*(ushort *)(g_ascii_table + (uint)*(byte *)(*param_1 + local_c) * 2) & 0x100) != 0) {
    local_c = local_c + 1;
  }
  g_string_erase(param_1,0,local_c);
  if (param_1[1] != 0) {
    local_c = param_1[1];
    do {
      iVar1 = local_c;
      local_c = iVar1 + -1;
    } while ((*(ushort *)(g_ascii_table + (uint)*(byte *)(*param_1 + local_c) * 2) & 0x100) != 0);
    g_string_truncate(param_1,iVar1);
  }
  return;
}
