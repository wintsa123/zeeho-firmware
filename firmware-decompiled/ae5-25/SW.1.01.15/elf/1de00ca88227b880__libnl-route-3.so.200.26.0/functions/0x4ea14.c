// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_0004ea14
// 地址：0x4ea14
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004ea14(char *param_1)

{
  fprintf(stderr,"%s\n",param_1);
                    /* WARNING: Subroutine does not return */
  exit(2);
}
