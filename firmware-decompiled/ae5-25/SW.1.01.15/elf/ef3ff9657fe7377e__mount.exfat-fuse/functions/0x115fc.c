// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_000115fc
// 地址：0x115fc
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_000115fc(char *param_1)

{
  fprintf(stderr,"Usage: %s [-d] [-o options] [-V] <device> <dir>\n",param_1);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
