// 功能：显示 usb_device_status。
// 名称：show_usb_device_status
// 地址：0xc05c6878
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_usb_device_status(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  ushort uStack_a;

  iVar1 = usb_get_status(param_1 + -0x70,0,0,&uStack_a);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = sprintf(param_3,"%d\n",(uint)uStack_a);
  }
  return iVar1;
}
