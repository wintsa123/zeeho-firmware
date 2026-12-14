// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c394、g_print、s、strlen、FUN_0000c57c，使用字符串 "%*s%s("，并访问全局量 DAT_0000f654，包含循环遍历。
// 名称：FUN_0000c5e4
// 地址：0xc5e4
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000c5e4(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int local_14;

  for (local_14 = 0;
      (*(int *)(param_1 + 0x10) != 0 && (*(int *)(*(int *)(param_1 + 0x10) + local_14 * 4) != 0));
      local_14 = local_14 + 1) {
    FUN_0000c394(*(undefined4 *)(*(int *)(param_1 + 0x10) + local_14 * 4),param_2,0);
  }
  g_print("%*s%s(",param_2,&DAT_0000f654,*(undefined4 *)(param_1 + 4));
  sVar1 = strlen(*(char **)(param_1 + 4));
  iVar2 = FUN_0000c57c(*(undefined4 *)(param_1 + 8));
  iVar3 = FUN_0000c57c(*(undefined4 *)(param_1 + 0xc));
  local_18 = 0;
  for (local_14 = 0;
      (*(int *)(param_1 + 8) != 0 && (*(int *)(*(int *)(param_1 + 8) + local_14 * 4) != 0));
      local_14 = local_14 + 1) {
    FUN_0000c474(*(undefined4 *)(*(int *)(param_1 + 8) + local_14 * 4),param_2 + sVar1 + 1,
                 &DAT_0000f674,local_18 == 0,iVar2 + iVar3 + -1 != local_18);
    local_18 = local_18 + 1;
  }
  for (local_14 = 0;
      (*(int *)(param_1 + 0xc) != 0 && (*(int *)(*(int *)(param_1 + 0xc) + local_14 * 4) != 0));
      local_14 = local_14 + 1) {
    FUN_0000c474(*(undefined4 *)(*(int *)(param_1 + 0xc) + local_14 * 4),param_2 + sVar1 + 1,
                 &DAT_0000f67c,local_18 == 0,iVar2 + iVar3 + -1 != local_18);
    local_18 = local_18 + 1;
  }
  g_print(&DAT_0000f684);
  return;
}
