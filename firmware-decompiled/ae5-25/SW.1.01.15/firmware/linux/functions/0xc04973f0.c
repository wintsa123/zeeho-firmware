// 功能：功能未能确认；可见对 getname_flags、do_execveat_common 的调用。
// 名称：sys_execveat
// 地址：0xc04973f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_execveat(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  undefined4 uVar1;

  uVar1 = getname_flags(param_2,(param_5 & 0x1000) << 2,0);
  do_execveat_common(param_1,uVar1,param_3,param_4);
  return;
}
