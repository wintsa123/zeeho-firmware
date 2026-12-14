// 功能：生成 HID 设备 uevent 环境变量：添加 HID_ID、HID_NAME、HID_PHYS、HID_UNIQ 等属性。
// 名称：hid_uevent
// 地址：0xc0605e74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_uevent(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = add_uevent_var(param_2,"HID_ID=%04X:%08X:%08X",*(undefined2 *)(param_1 + -0xc68),
                         *(undefined4 *)(param_1 + -0xc64),*(undefined4 *)(param_1 + -0xc60));
  if ((((iVar1 == 0) && (iVar1 = add_uevent_var(param_2,"HID_NAME=%s",param_1 + 0x168), iVar1 == 0))
      && (iVar1 = add_uevent_var(param_2,"HID_PHYS=%s",param_1 + 0x1e8), iVar1 == 0)) &&
     ((iVar1 = add_uevent_var(param_2,"HID_UNIQ=%s",param_1 + 0x228), iVar1 == 0 &&
      (iVar1 = add_uevent_var(param_2,"MODALIAS=hid:b%04Xg%04Xv%08Xp%08X",
                              *(undefined2 *)(param_1 + -0xc68),*(undefined2 *)(param_1 + -0xc66),
                              *(undefined4 *)(param_1 + -0xc64),*(undefined4 *)(param_1 + -0xc60)),
      iVar1 == 0)))) {
    return 0;
  }
  return 0xfffffff4;
}
