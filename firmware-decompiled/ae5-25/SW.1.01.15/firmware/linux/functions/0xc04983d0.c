// 功能：将调用转交给 sys_pipe2。
// 名称：sys_pipe
// 地址：0xc04983d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_pipe(undefined4 param_1)

{
  sys_pipe2(param_1,0);
  return;
}
