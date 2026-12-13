// 功能：功能未能确认；可见对 pm_qos_update_target 的调用。
// 名称：pm_qos_work_fn
// 地址：0xc043bc24
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_qos_work_fn(int param_1)

{
  if (*(int *)(param_1 + -0x18) == -1) {
    return;
  }
  pm_qos_update_target
            (**(undefined4 **)(&DAT_c06d0578 + *(int *)(param_1 + -4) * 4),param_1 + -0x18,1,
             0xffffffff);
  return;
}
