// 功能：功能未能确认；可见对 hid_kbd_get_state 的调用。
// 名称：hid_kbd_get_connected_device
// 地址：0x52880
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hid_kbd_get_connected_device(undefined4 *param_1)

{
  int iVar1;

  iVar1 = hid_kbd_get_state();
  if (iVar1 == 3) {
    *param_1 = DAT_00159708;
    *(undefined2 *)(param_1 + 1) = DAT_0015970c;
    return 1;
  }
  return 0;
}
