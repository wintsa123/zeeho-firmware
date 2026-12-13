// 功能：功能未能确认；USB 设备的获取路径（usb_get_maximum_speed），调用 device_property_read_string、match_string。
// 名称：usb_get_maximum_speed
// 地址：0xc05e33a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_get_maximum_speed(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_c [2];

  iVar1 = device_property_read_string(param_1,"maximum-speed",auStack_c);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = match_string(&PTR_s_UNKNOWN_c06f2e5c,7,auStack_c[0]);
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  return uVar2;
}
