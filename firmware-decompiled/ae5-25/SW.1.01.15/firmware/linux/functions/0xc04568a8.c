// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：cgroup_pidlist_show
// 地址：0xc04568a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
cgroup_pidlist_show(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  seq_printf(param_1,&DAT_c0754b44,*param_2,param_2,param_4);
  return 0;
}
