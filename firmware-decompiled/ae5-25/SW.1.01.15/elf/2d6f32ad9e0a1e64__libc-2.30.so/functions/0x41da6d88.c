// 功能：实现 scanf：处理相关业务逻辑；调用 FUN_41da7cac，返回处理结果。
// 名称：scanf
// 地址：0x41da6d88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int scanf(char *__format,...)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = FUN_41da7cac(stdin,__format,&uStack_c,0);
  return iVar1;
}
