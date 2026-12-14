// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c394、g_print，使用字符串 "%*s%s%s %s%s"，并访问全局量 DAT_0000f654，根据条件分支处理。
// 名称：FUN_0000c474
// 地址：0xc474
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000c474(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined *puVar1;
  int local_20;
  int local_c;

  local_20 = param_4;
  for (local_c = 0;
      (*(int *)(param_1 + 0xc) != 0 && (*(int *)(*(int *)(param_1 + 0xc) + local_c * 4) != 0));
      local_c = local_c + 1) {
    FUN_0000c394(*(undefined4 *)(*(int *)(param_1 + 0xc) + local_c * 4),param_2,local_20);
    local_20 = 0;
  }
  if (local_20 != 0) {
    param_2 = 0;
  }
  if (param_5 == 0) {
    puVar1 = &DAT_0000f654;
  }
  else {
    puVar1 = &DAT_0000f658;
  }
  g_print("%*s%s%s %s%s",param_2,&DAT_0000f654,param_3,*(undefined4 *)(param_1 + 8),
          *(undefined4 *)(param_1 + 4),puVar1);
  return;
}
