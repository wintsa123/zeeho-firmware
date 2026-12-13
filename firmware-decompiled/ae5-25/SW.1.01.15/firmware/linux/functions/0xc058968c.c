// 功能：功能未能确认；可见对 device_is_bound、warn_slowpath_fmt 的调用。
// 名称：dev_pm_domain_set
// 地址：0xc058968c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_domain_set(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 200) != param_2) {
    if ((param_2 != 0) && (iVar1 = device_is_bound(), iVar1 != 0)) {
      warn_slowpath_fmt("drivers/base/power/common.c",0x95,
                        "PM domains can only be changed for unbound devices\n");
    }
    *(int *)(param_1 + 200) = param_2;
  }
  return;
}
