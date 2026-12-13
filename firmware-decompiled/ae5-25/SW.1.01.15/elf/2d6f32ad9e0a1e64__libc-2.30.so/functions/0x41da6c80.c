// 功能：向文件流写入格式化内容。
// 名称：fprintf
// 地址：0x41da6c80
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = FUN_41db1478(__stream,__format,&uStack_8,0);
  return iVar1;
}
