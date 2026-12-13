// 功能：将调用转交给 kasprintf。
// 名称：usb_devnode
// 地址：0xc05b8da4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_devnode(int param_1)

{
  kasprintf(0x24000c0,"bus/usb/%03d/%03d",*(undefined4 *)(*(int *)(param_1 + -0x3c) + 4),
            *(undefined4 *)(param_1 + -0x70));
  return;
}
