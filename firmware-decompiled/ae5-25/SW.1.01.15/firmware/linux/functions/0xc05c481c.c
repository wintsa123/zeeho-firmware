// 功能：运行时 idle 回调：若 autosuspend_check 允许则异步触发 __pm_runtime_suspend，返回 -EAGAIN 让 PM 核心继续处理。
// 名称：usb_runtime_idle
// 地址：0xc05c481c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_runtime_idle(int param_1)

{
  int iVar1;

  iVar1 = autosuspend_check(param_1 + -0x70);
  if (iVar1 == 0) {
    __pm_runtime_suspend(param_1,8);
    return 0xfffffff0;
  }
  return 0xfffffff0;
}
