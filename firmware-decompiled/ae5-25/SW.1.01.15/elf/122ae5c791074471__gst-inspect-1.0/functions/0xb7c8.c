// 功能：功能未能确认；可见对 g_strdup、g_string_new 的调用。
// 名称：FUN_0000b7c8
// 地址：0xb7c8
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b7c8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  uint local_c;

  local_10 = 0;
  while (*(int *)(param_1 + local_10 * 0xc + 4) != 0) {
    if (*(uint *)(param_1 + local_10 * 0xc) == param_2) {
      uVar2 = g_strdup(*(undefined4 *)(param_1 + local_10 * 0xc + 8));
      return uVar2;
    }
    local_10 = local_10 + 1;
  }
  iVar1 = g_string_new(0);
  local_c = param_2;
  do {
    do {
      if (local_10 == 0) goto LAB_0000b9ac;
      local_10 = local_10 + -1;
    } while ((*(int *)(param_1 + local_10 * 0xc) == 0) ||
            ((*(uint *)(param_1 + local_10 * 0xc) & local_c) != *(uint *)(param_1 + local_10 * 0xc))
            );
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_0000af98(iVar1,0x2b);
    }
    g_string_append(iVar1,*(undefined4 *)(param_1 + local_10 * 0xc + 8));
    local_c = local_c - *(int *)(param_1 + local_10 * 0xc);
  } while (local_c != 0);
LAB_0000b9ac:
  if (*(int *)(iVar1 + 4) == 0) {
    g_string_assign(iVar1,"(none)");
  }
  uVar2 = g_string_free(iVar1,0);
  return uVar2;
}
