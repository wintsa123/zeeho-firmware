// 功能：移除 CFCP 按键设备的 sysfs 属性组，注销全局输入设备并调用 input_free_device 与 kfree 释放资源。
// 名称：cfcp_keypad_remove
// 地址：0xc05e8e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cfcp_keypad_remove(int param_1)

{
  sysfs_remove_group(param_1 + 0x18,&DAT_c06f32b4);
  input_unregister_device(_DAT_c084aae0);
  input_free_device(_DAT_c084aae0);
  kfree(_DAT_c084aae0);
  return 0;
}
