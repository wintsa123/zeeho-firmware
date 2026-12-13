// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：cgroup_path_ns
// 地址：0xc04580b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
cgroup_path_ns(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c08175d8);
  disableIRQinterrupts();
  uVar1 = cgroup_path_ns_locked(param_1,param_2,param_3,param_4);
  enableIRQinterrupts();
  mutex_unlock(&DAT_c08175d8);
  return uVar1;
}
