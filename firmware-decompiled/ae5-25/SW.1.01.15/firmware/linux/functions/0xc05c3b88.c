// 功能：功能未能确认；可见对 add_uevent_var 的调用。
// 名称：usb_uevent
// 地址：0xc05c3b88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_uevent(int *param_1,undefined4 param_2)

{
  int iVar1;

  if ((undefined4 *)param_1[0xc] != &DAT_c0824ffc) {
    if ((undefined4 *)param_1[0xc] != (undefined4 *)&DAT_c0825264) {
      return 0;
    }
    param_1 = (int *)*param_1;
  }
  if ((param_1[-0x1c] < 0) || (param_1[-0xf] == 0)) {
    return 0xffffffed;
  }
  iVar1 = add_uevent_var(param_2,"PRODUCT=%x/%x/%x",*(undefined2 *)(param_1 + 0x50),
                         *(undefined2 *)((int)param_1 + 0x142),*(undefined2 *)(param_1 + 0x51));
  if ((iVar1 == 0) &&
     (iVar1 = add_uevent_var(param_2,"TYPE=%d/%d/%d",*(undefined1 *)(param_1 + 0x4f),
                             *(undefined1 *)((int)param_1 + 0x13d),
                             *(undefined1 *)((int)param_1 + 0x13e)), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff4;
}
