// 功能：功能未能确认；可见对 getname_kernel、do_execve 的调用。
// 名称：run_init_process
// 地址：0xc0409bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void run_init_process(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  DAT_c0803a90 = param_1;
  uVar1 = getname_kernel();
  do_execve(uVar1,&DAT_c0803a90,&DAT_c0803b18,param_4);
  return;
}
