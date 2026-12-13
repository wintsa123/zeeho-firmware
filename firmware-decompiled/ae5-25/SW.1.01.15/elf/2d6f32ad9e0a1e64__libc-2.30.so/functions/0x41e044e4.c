// 功能：调用 FUN_41da72dc 并返回其结果。
// 名称：mkstemp
// 地址：0x41e044e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mkstemp(char *__template)

{
  int iVar1;

  iVar1 = FUN_41da72dc(__template,0,0);
  return iVar1;
}
