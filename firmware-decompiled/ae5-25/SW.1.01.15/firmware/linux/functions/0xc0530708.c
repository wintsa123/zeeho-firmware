// 功能：将调用转交给 kobject_uevent_env。
// 名称：kobject_uevent
// 地址：0xc0530708
// 组件：Linux
// 反编译器：Ghidra 12.2

void kobject_uevent(undefined4 param_1,undefined4 param_2)

{
  kobject_uevent_env(param_1,param_2,0);
  return;
}
