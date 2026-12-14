// 功能：设置带超时的 PM QoS 请求：校验请求，cancel_delayed_work_sync 取消旧超时工作，更新目标值，并用 __usecs_to_jiffies 后 queue_delayed_work_on 排队超时恢复。
// 名称：pm_qos_update_request_timeout
// 地址：0xc043be24
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_qos_update_request_timeout(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[5] == 0) {
    warn_slowpath_fmt("kernel/power/qos.c",0x200,"%s called for unknown object.",
                      "pm_qos_update_request_timeout");
    return;
  }
  cancel_delayed_work_sync(param_1 + 6);
  if (*param_1 != param_2) {
    pm_qos_update_target(**(undefined4 **)(&DAT_c06d0578 + param_1[5] * 4),param_1,1,param_2);
  }
  uVar1 = __usecs_to_jiffies(param_3);
  queue_delayed_work_on(1,0,param_1 + 6,uVar1);
  return;
}
