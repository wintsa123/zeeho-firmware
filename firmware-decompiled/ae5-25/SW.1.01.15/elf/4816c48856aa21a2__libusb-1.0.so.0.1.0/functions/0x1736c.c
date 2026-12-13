// 功能：功能未能确认。
// 名称：libusb_strerror
// 地址：0x1736c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined * libusb_strerror(int param_1)

{
  uint uVar1;

  uVar1 = -param_1;
  if (0xd < uVar1) {
    uVar1 = 0xd;
  }
  return (&PTR_s_Success_0002fd90)[DAT_0003023c * 0xe + uVar1];
}
