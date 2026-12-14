// 功能：为设备父级添加 PM QoS 请求：取父设备后转调 dev_pm_qos_add_request。
// 名称：dev_pm_qos_add_ancestor_request
// 地址：0xc05899e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_pm_qos_add_ancestor_request(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  param_1 = (int *)*param_1;
  if (param_3 == 1) {
    for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
      if ((int)((uint)*(byte *)((int)param_1 + 0x99) << 0x1f) < 0) goto LAB_c0589a1e;
    }
  }
  else if (param_3 == 2) {
    for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
      if (param_1[0x30] != 0) goto LAB_c0589a1e;
    }
  }
  iVar1 = -0x13;
LAB_c05899fa:
  *(undefined4 *)(param_2 + 0x18) = 0;
  return iVar1;
LAB_c0589a1e:
  iVar1 = dev_pm_qos_add_request(param_1,param_2,param_3,param_4,param_4);
  if (-1 < iVar1) {
    return iVar1;
  }
  goto LAB_c05899fa;
}
