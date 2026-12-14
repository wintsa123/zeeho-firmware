// 功能：设置 Gadget VBUS 电流上限：调用 gadget->ops 的 vbus_draw 回调，成功后缓存 mA 值到 gadget 偏移 0x178，未实现返回 -ENOTSUPP。
// 名称：usb_gadget_vbus_draw
// 地址：0xc05d2740
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_gadget_vbus_draw(int param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x14) + 0x10);
  if (pcVar2 == (code *)0x0) {
    return -0x5f;
  }
  iVar1 = (*pcVar2)();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x178) = param_2;
  }
  return iVar1;
}
