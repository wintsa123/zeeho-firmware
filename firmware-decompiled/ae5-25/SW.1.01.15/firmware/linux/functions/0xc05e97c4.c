// 功能：功能未能确认；实时时钟的释放路径（rtc_device_release），调用 ida_simple_remove。
// 名称：rtc_device_release
// 地址：0xc05e97c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_device_release(int param_1)

{
  ida_simple_remove(0xc084aae8,*(undefined4 *)(param_1 + 0x13c));
  kfree(param_1);
  return;
}
