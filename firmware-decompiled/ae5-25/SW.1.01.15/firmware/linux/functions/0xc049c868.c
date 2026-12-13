// 功能：将调用转交给 do_rmdir。
// 名称：sys_rmdir
// 地址：0xc049c868
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_rmdir(undefined4 param_1)

{
  do_rmdir(0xffffff9c,param_1);
  return;
}
