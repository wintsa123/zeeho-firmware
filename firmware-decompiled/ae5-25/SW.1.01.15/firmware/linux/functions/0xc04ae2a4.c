// 功能：将调用转交给 do_fsync。
// 名称：sys_fsync
// 地址：0xc04ae2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_fsync(undefined4 param_1)

{
  do_fsync(param_1,0);
  return;
}
