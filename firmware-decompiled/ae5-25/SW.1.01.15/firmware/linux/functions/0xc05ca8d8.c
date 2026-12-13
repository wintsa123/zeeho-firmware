// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x74 处的操作。
// 名称：usb_device_poll
// 地址：0xc05ca8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_device_poll(int param_1,undefined4 *param_2)

{
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0)) {
    (*(code *)*param_2)(param_1,&DAT_c0825a40,param_2);
  }
  if (*(int *)(param_1 + 0x74) == 0 && *(int *)(param_1 + 0x70) == DAT_c0825a3c) {
    return 0;
  }
  *(int *)(param_1 + 0x70) = DAT_c0825a3c;
  *(undefined4 *)(param_1 + 0x74) = 0;
  return 0x41;
}
