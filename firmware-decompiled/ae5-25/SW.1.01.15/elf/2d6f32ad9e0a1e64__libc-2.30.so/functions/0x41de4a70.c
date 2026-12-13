// 功能：调用 wait4 并返回其结果。
// 名称：wait3
// 地址：0x41de4a70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__pid_t wait3(void *__stat_loc,int __options,rusage *__usage)

{
  __pid_t _Var1;

  _Var1 = wait4(-1,__stat_loc,__options,__usage);
  return _Var1;
}
