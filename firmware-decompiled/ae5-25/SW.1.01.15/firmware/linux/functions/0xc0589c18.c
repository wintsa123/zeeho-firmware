// 功能：更新已有 PM QoS 请求值：校验请求有效后记录新值并 apply_constraint 传播到目标。
// 名称：__dev_pm_qos_update_request
// 地址：0xc0589c18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__dev_pm_qos_update_request(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 == (uint *)0x0) {
    return 0xffffffea;
  }
  if (param_1[6] == 0) {
    warn_slowpath_fmt("drivers/base/power/qos.c",0x177,"%s() called for unknown object\n",
                      "__dev_pm_qos_update_request");
    return 0xffffffea;
  }
  uVar2 = *(uint *)(param_1[6] + 0xc4);
  if ((uVar2 == 0) || (0xfffff000 < uVar2)) {
    return 0xffffffed;
  }
  uVar2 = *param_1;
  if (uVar2 < 3) {
    if (uVar2 != 0) {
      uVar2 = param_1[1];
      goto LAB_c0589c3a;
    }
  }
  else if (uVar2 == 3) {
    uVar2 = param_1[3];
LAB_c0589c3a:
    if (uVar2 == param_2) {
      return 0;
    }
    uVar1 = apply_constraint(param_1,1,param_2,param_4);
    return uVar1;
  }
  return 0xffffffea;
}
