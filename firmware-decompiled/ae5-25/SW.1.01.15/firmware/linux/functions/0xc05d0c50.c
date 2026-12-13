// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：usb_put_function
// 地址：0xc05d0c50
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_put_function(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05d0c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x2c))();
  return;
}
