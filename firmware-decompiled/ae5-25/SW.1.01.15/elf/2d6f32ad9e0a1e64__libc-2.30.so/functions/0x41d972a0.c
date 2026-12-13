// 功能：调用 __sigsetjmp 并返回其结果。
// 名称：_setjmp
// 地址：0x41d972a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _setjmp(__jmp_buf_tag *__env)

{
  int iVar1;

  iVar1 = __sigsetjmp(__env,0);
  return iVar1;
}
