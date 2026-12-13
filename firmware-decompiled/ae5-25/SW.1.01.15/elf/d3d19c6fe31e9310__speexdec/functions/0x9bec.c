// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：FUN_00009bec
// 地址：0x9bec
// 组件：speexdec
// 反编译器：Ghidra 12.2

void FUN_00009bec(void)

{
  char *local_c;

  speex_lib_ctl(9,&local_c);
  printf("speexdec (Speex decoder) version %s (compiled Mar  7 2018)\n",local_c);
  puts("Copyright (C) 2002-2006 Jean-Marc Valin");
  return;
}
