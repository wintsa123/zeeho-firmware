// 功能：将调用转交给 sys_symlinkat。
// 名称：sys_symlink
// 地址：0xc049c908
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_symlink(undefined4 param_1,undefined4 param_2)

{
  sys_symlinkat(param_1,0xffffff9c,param_2);
  return;
}
