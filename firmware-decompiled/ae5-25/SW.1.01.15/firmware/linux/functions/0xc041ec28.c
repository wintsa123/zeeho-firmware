// 功能：将调用转交给 _do_fork。
// 名称：sys_clone
// 地址：0xc041ec28
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_clone(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  _do_fork(param_1,param_2,0,param_3,param_5,param_4);
  return;
}
