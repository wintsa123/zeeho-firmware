// 功能：等待 USB anchor 上所有 URB 完成并被摘除，支持毫秒超时；anchor 为空且无在册唤醒者时立即返回，否则循环调度等待，超时返回 1。
// 名称：usb_wait_anchor_empty_timeout
// 地址：0xc05c16f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_wait_anchor_empty_timeout(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_24 [20];

  iVar1 = __msecs_to_jiffies(param_2);
  if ((param_1[4] == 0) && (param_1 == (int *)*param_1)) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
  }
  else if (iVar1 != 0) {
    iVar1 = __msecs_to_jiffies(param_2);
    init_wait_entry(auStack_24,0);
    while ((prepare_to_wait_event(param_1 + 2,auStack_24,2), param_1[4] != 0 ||
           (param_1 != (int *)*param_1))) {
      if (iVar1 == 0) goto LAB_c05c1754;
      iVar1 = schedule_timeout(iVar1);
    }
    if (iVar1 == 0) {
      iVar1 = 1;
    }
LAB_c05c1754:
    finish_wait(param_1 + 2,auStack_24);
    return iVar1;
  }
  return iVar1;
}
