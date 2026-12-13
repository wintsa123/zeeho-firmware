// 功能：功能未能确认；函数体调用了 FUN_41d9f60c。
// 名称：system
// 地址：0x41d9f990
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int system(char *__command)

{
  int iVar1;

  if (__command == (char *)0x0) {
    iVar1 = FUN_41d9f60c("exit 0");
    return (uint)(iVar1 == 0);
  }
  iVar1 = FUN_41d9f60c();
  return iVar1;
}
