// 功能：功能未能确认；可见对 warn_slowpath_fmt、pm_qos_update_target 的调用。
// 名称：pm_qos_update_request
// 地址：0xc043bc54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043bc6c) */

void pm_qos_update_request(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[5] == 0) {
    warn_slowpath_fmt("kernel/power/qos.c",0x1e1,&DAT_c074ec04);
    return;
  }
  if (param_2 == *param_1) {
    return;
  }
  pm_qos_update_target(**(undefined4 **)(&DAT_c06d0578 + param_1[5] * 4),param_1,1,param_2);
  return;
}
