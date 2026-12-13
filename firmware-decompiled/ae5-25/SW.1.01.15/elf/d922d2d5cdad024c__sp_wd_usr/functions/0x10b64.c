// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：FUN_00010b64
// 地址：0x10b64
// 组件：sp_wd_usr
// 反编译器：Ghidra 12.2

void FUN_00010b64(char *param_1)

{
  printf("\nUsage:\n  %s [-d] [-e] [-t timeout] [-T petting_interval]\n",param_1);
  puts("    [-d]: disable watchdog timer, -e -t -T: ignored");
  puts("    [-e]: enable watchdog timer, -t -T: ignored");
  puts("    [-t]: timeout: 2 - 11 (seconds)");
  puts("    [-T]: petting interval: must less than timeout\n");
  return;
}
