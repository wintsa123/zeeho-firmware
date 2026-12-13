// 功能：将调用转交给 do_sys_open。
// 名称：sys_open
// 地址：0xc0491890
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_open(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  do_sys_open(0xffffff9c,param_1,param_2,param_3);
  return;
}
