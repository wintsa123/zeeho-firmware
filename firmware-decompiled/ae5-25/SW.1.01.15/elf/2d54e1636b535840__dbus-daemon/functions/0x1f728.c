// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_0001f728
// 地址：0x1f728
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f728(char *param_1,char *param_2)

{
  fprintf(stderr,"--%s specified but configuration file %s already requested\n",param_2,param_1);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
