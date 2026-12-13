// 功能：功能未能确认；可见对 getname、do_execveat_common 的调用。
// 名称：sys_execve
// 地址：0xc04973cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_execve(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = getname();
  do_execveat_common(0xffffff9c,uVar1,param_2,param_3,0);
  return;
}
