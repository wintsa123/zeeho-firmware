// 功能：析构 UsbInterface 对象。
// 名称：~UsbInterface
// 地址：0x2cb40
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002caee) */
/* WARNING: Removing unreachable block (ram,0x0002cadc) */
/* WARNING: Removing unreachable block (ram,0x0002cae4) */
/* WARNING: Removing unreachable block (ram,0x0002cad0) */
/* usb::UsbInterface::~UsbInterface() */

UsbInterface * __thiscall usb::UsbInterface::~UsbInterface(UsbInterface *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
