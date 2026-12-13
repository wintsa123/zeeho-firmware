// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：FUN_00009c30
// 地址：0x9c30
// 组件：speexdec
// 反编译器：Ghidra 12.2

void FUN_00009c30(void)

{
  char *local_c;

  speex_lib_ctl(9,&local_c);
  printf("speexdec version %s\n",local_c);
  puts("Copyright (C) 2002-2006 Jean-Marc Valin");
  return;
}
