// 功能：Control/Bulk(CB) 协议复位：构造 12 字节复位 CBD（首字节 0x1d、次字节 0x04）并调用 usb_stor_reset_common。
// 名称：usb_stor_CB_reset
// 地址：0xc05cd294
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_CB_reset(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0xac);
  *puVar1 = 0xffffffff;
  puVar1[1] = 0xffffffff;
  puVar1[2] = 0xffffffff;
  **(undefined1 **)(param_1 + 0xac) = 0x1d;
  *(undefined1 *)(*(int *)(param_1 + 0xac) + 1) = 4;
  usb_stor_reset_common_constprop_0
            (param_1,0,*(undefined1 *)(param_1 + 0x43),*(undefined4 *)(param_1 + 0xac),0xc);
  return;
}
