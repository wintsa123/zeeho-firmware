// 功能：功能未能确认；可见对 flow_cache_cpu_prepare_constprop_0、__flow_cache_shrink 的调用。
// 名称：flow_cache_cpu
// 地址：0xc063a968
// 组件：Linux
// 反编译器：Ghidra 12.2

uint flow_cache_cpu(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  switch(param_2) {
  case 3:
  case 0x13:
    iVar1 = flow_cache_cpu_prepare_constprop_0();
    if (iVar1 != 0) {
      return 1U - iVar1 | 0x8000;
    }
    break;
  case 7:
  case 0x17:
    __flow_cache_shrink(param_1 + -8,*(undefined4 *)(param_1 + -4),0,param_1,param_4);
    return 1;
  }
  return 1;
}
