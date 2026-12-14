// 功能：配件 SET_HID_REPORT_DESC 控制请求完成回调：请求失败时打印错误并返回；成功时 mmiocpy 把请求中的报告描述符追加到 HID 设备缓冲（偏移 +0x14 加已写长度 +0x1c），累加已写长度；当长度达到总长 +0x18 时 queue_work_on 调度工作队列触发报告描述符解析。
// 名称：acc_complete_set_hid_report_desc
// 地址：0xc05ddd18
// 组件：Linux
// 反编译器：Ghidra 12.2

void acc_complete_set_hid_report_desc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int iVar3;

  iVar1 = param_2[8];
  __n = param_2[0xc];
  iVar3 = *(int *)(iVar1 + 0xc);
  if (param_2[0xb] != 0) {
    printk(&DAT_c0778c24,param_2[0xb]);
    return;
  }
  mmiocpy((void *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x1c)),(void *)*param_2,__n);
  iVar2 = __n + *(int *)(iVar1 + 0x1c);
  *(int *)(iVar1 + 0x1c) = iVar2;
  if (iVar2 == *(int *)(iVar1 + 0x18)) {
    queue_work_on(1,0,iVar3 + 0x6e0);
    return;
  }
  return;
}
