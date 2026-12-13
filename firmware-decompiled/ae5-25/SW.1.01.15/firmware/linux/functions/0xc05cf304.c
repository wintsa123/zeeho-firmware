// 功能：功能未能确认；USB 设备的探测路径（usb_composite_probe），调用 usb_gadget_probe_driver。
// 名称：usb_composite_probe
// 地址：0xc05cf304
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_composite_probe(int *param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if ((param_1[1] == 0) || (param_1[5] == 0)) {
    return 0xffffffea;
  }
  pcVar2 = (char *)*param_1;
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "composite";
    *param_1 = (int)"composite";
  }
  mmioset(param_1 + 10,0,0x74);
  param_1[10] = (int)pcVar2;
  param_1[0xc] = -0x3fa2f4e7;
  param_1[0xd] = -0x3fa2f4eb;
  param_1[0x13] = (int)pcVar2;
  param_1[0xe] = -0x3fa30967;
  param_1[0xf] = -0x3fa31337;
  param_1[0x12] = -0x3fa31337;
  param_1[0x10] = -0x3fa30dcb;
  param_1[0xb] = param_1[3];
  param_1[0x11] = -0x3fa30d77;
  uVar1 = usb_gadget_probe_driver();
  return uVar1;
}
