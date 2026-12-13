// 功能：功能未能确认；函数体调用了 FUN_41da72dc。
// 名称：mkdtemp
// 地址：0x41e044fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * mkdtemp(char *__template)

{
  int iVar1;

  iVar1 = FUN_41da72dc(__template,0,0,1);
  if (iVar1 != 0) {
    __template = (char *)0x0;
  }
  return __template;
}
