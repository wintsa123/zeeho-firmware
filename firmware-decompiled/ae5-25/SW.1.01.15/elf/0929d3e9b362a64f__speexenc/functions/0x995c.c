// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：FUN_0000995c
// 地址：0x995c
// 组件：speexenc
// 反编译器：Ghidra 12.2

void FUN_0000995c(void)

{
  char *local_c;

  speex_lib_ctl(9,&local_c);
  printf("speexenc (Speex encoder) version %s (compiled Mar  7 2018)\n",local_c);
  puts("Copyright (C) 2002-2006 Jean-Marc Valin");
  return;
}
