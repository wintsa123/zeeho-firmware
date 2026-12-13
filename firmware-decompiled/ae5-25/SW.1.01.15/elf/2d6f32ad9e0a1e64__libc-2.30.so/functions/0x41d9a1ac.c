// 功能：读取线程相关上下文，转交内部例程将字符串按指定进制转换为有符号长整数。
// 名称：strtol
// 地址：0x41d9a1ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  lVar1 = FUN_41d9a28c(__nptr,__endptr,__base,0,*puVar2);
  return lVar1;
}
