// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_strndup、g_strdup，操作全局量 DAT_0000f654，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000e530
// 地址：0xe530
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e530(char *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int local_18;
  int local_c;

  if (*param_1 == '\0') {
    if (param_3 != (int *)0x0) {
      *param_3 = -1;
    }
    uVar1 = 0;
  }
  else {
    local_18 = param_2;
    if (((*(ushort *)(g_ascii_table + (uint)(byte)param_1[param_2] * 2) & 0x100) == 0) ||
       (((param_2 < 1 ||
         ((*(ushort *)(g_ascii_table + (uint)(byte)param_1[param_2 + -1] * 2) & 0x100) == 0)) &&
        (param_2 != 0)))) {
      for (; ((*(ushort *)(g_ascii_table + (uint)(byte)param_1[local_18 + -1] * 2) & 0x100) == 0 &&
             (0 < local_18)); local_18 = local_18 + -1) {
      }
      for (local_c = local_18;
          ((*(ushort *)(g_ascii_table + (uint)(byte)param_1[local_c] * 2) & 0x100) == 0 &&
          (param_1[local_c] != '\0')); local_c = local_c + 1) {
      }
      if (param_3 != (int *)0x0) {
        *param_3 = local_18;
      }
      uVar1 = g_strndup(param_1 + local_18,local_c - local_18);
    }
    else {
      if (param_3 != (int *)0x0) {
        *param_3 = param_2;
      }
      uVar1 = g_strdup(&DAT_0000f654);
    }
  }
  return uVar1;
}
