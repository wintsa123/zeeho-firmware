// 功能：读取线程相关上下文，转交内部例程将字符串按指定进制转换为无符号长整数。
// 名称：strtoul
// 地址：0x41d9a1ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_41d9a600(__nptr,__endptr,__base,0,*puVar2);
  return uVar1;
}
