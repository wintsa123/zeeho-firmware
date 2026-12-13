// 功能：功能未能确认；通过 DAT_0003bda8 + 0x20 处的函数指针间接调用。
// 名称：userial_set_bt_interface_state
// 地址：0x18afc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void userial_set_bt_interface_state(undefined1 param_1)

{
  if (DAT_0003bda8 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00018b0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0003bda8 + 0x20))(param_1);
  return;
}
