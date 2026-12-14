// 功能：添加 PM QoS 请求：校验重复和约束存在，按类型插入 latency/flags 链表并 apply_constraint 生效。
// 名称：__dev_pm_qos_add_request
// 地址：0xc0589930
// 组件：Linux
// 反编译器：Ghidra 12.2

int __dev_pm_qos_add_request(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    return -0x16;
  }
  if ((*param_2 == 2) && (*(int *)(param_1 + 0xc0) == 0)) {
    return -0x16;
  }
  if (param_2[6] != 0) {
    warn_slowpath_fmt("drivers/base/power/qos.c",0x135,"%s() called for already added request\n",
                      "__dev_pm_qos_add_request");
    return -0x16;
  }
  if (0xfffff000 < *(uint *)(param_1 + 0xc4)) {
    return -0x13;
  }
  if ((*(uint *)(param_1 + 0xc4) == 0) &&
     (iVar1 = dev_pm_qos_constraints_allocate(param_1), iVar1 != 0)) {
    return iVar1;
  }
  param_2[6] = param_1;
  *param_2 = param_3;
  iVar1 = apply_constraint(param_2,0,param_4,param_4);
  return iVar1;
}
