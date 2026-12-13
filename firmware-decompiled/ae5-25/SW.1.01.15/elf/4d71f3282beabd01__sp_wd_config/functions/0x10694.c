// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：FUN_00010694
// 地址：0x10694
// 组件：sp_wd_config
// 反编译器：Ghidra 12.2

void FUN_00010694(char *param_1)

{
  printf("\nUsage:\n  %s [-e] [-t]\n",param_1);
  puts("    [-e]: get watchdog enable, ");
  puts("    [-t]: get watchdog renew");
  return;
}
