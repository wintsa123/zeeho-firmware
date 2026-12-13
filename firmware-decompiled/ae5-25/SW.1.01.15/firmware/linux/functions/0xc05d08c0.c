// 功能：功能未能确认；USB 设备的移除路径（usb_remove_config），调用 remove_config_constprop_0。
// 名称：usb_remove_config
// 地址：0xc05d08c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_remove_config(int param_1,int param_2)

{
  int *piVar1;

  disableIRQinterrupts();
  if (*(int *)(param_1 + 0xc) != param_2) {
    remove_config_constprop_0(param_2);
    return;
  }
  piVar1 = *(int **)(param_2 + 0x28);
  if (piVar1 != (int *)(param_2 + 0x28)) {
    do {
      if ((code *)piVar1[-7] != (code *)0x0) {
        (*(code *)piVar1[-7])(piVar1 + -0x16);
      }
      piVar1[2] = 0;
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)(*(int *)(param_1 + 0xc) + 0x28));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  remove_config_constprop_0(param_2);
  return;
}
