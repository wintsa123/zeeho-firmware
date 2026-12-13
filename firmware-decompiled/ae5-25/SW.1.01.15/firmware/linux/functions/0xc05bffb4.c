// 功能：功能未能确认；USB 设备的关闭路径（usb_hcd_platform_shutdown），调用 __pm_runtime_resume，控制流仍需复核。
// 名称：usb_hcd_platform_shutdown
// 地址：0xc05bffb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_platform_shutdown(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  __pm_runtime_resume(param_1 + 0x10,4);
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x9c) + 0x28);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05bffd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1);
  return;
}
