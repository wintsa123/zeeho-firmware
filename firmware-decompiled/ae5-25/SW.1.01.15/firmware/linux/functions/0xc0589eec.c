// 功能：更新设备 PM QoS flags 请求：先 resume 设备，互斥下更新请求值，再 idle。
// 名称：dev_pm_qos_update_flags
// 地址：0xc0589eec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_pm_qos_update_flags(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  __pm_runtime_resume(param_1,4);
  mutex_lock(&DAT_c0821c40);
  uVar3 = *(uint *)(param_1 + 0xc4);
  if (((uVar3 == 0) || (0xfffff000 < uVar3)) || (iVar1 = *(int *)(uVar3 + 0x4c), iVar1 == 0)) {
    uVar2 = 0xffffffea;
  }
  else {
    if (param_3 == 0) {
      param_2 = *(uint *)(iVar1 + 0xc) & ~param_2;
    }
    else {
      param_2 = *(uint *)(iVar1 + 0xc) | param_2;
    }
    uVar2 = __dev_pm_qos_update_request(iVar1,param_2);
  }
  mutex_unlock(&DAT_c0821c40);
  __pm_runtime_idle(param_1,5);
  return uVar2;
}
