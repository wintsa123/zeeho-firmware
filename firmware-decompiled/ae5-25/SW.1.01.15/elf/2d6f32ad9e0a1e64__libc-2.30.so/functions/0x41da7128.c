// 功能：功能未能确认；函数体调用了 FUN_41da71d0、FUN_41da72dc。
// 名称：tmpnam_r
// 地址：0x41da7128
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * tmpnam_r(char *__s)

{
  int iVar1;

  if (__s == (char *)0x0) {
    return (char *)0x0;
  }
  iVar1 = FUN_41da71d0(__s,0x14,0,0,0);
  if ((iVar1 == 0) && (iVar1 = FUN_41da72dc(__s,0,0,2), iVar1 == 0)) {
    return __s;
  }
  return (char *)0x0;
}
