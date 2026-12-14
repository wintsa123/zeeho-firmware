// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_pm_set_lps、FUN_000891bc，读写参数对象字段。
// 名称：FUN_00089262
// 地址：0x89262
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00089262(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xd28) = 0;
  rtw_pm_set_lps(param_1,*(undefined1 *)(param_1 + 0x2ae6));
  FUN_000891bc(param_1,*(undefined1 *)(param_1 + 0x2eb4));
  return;
}
