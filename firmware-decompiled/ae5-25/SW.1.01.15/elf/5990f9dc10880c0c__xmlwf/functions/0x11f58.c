// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00011f58
// 地址：0x11f58
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00011f58(char *param_1,int param_2)

{
  fprintf(stderr,"usage: %s [-n] [-p] [-r] [-s] [-w] [-x] [-d output-dir] [-e encoding] file ...\n",
          param_1);
                    /* WARNING: Subroutine does not return */
  exit(param_2);
}
