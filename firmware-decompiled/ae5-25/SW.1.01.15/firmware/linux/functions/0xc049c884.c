// 功能：将调用转交给 do_unlinkat。
// 名称：sys_unlink
// 地址：0xc049c884
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_unlink(undefined4 param_1)

{
  do_unlinkat(0xffffff9c,param_1);
  return;
}
