// 功能：功能未能确认；USB 设备的添加路径（usb_add_config_only），调用 __memzero。
// 名称：usb_add_config_only
// 地址：0xc05cee6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_add_config_only(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  if (*(char *)(param_2 + 0x14) == '\0') {
    return 0xffffffea;
  }
  piVar1 = (int *)(param_1 + 0x38);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar1 == piVar2) {
      *(int *)(param_2 + 0x1c) = param_1;
      piVar2 = *(int **)(param_1 + 0x3c);
      *(int *)(param_1 + 0x3c) = param_2 + 0x20;
      *(int **)(param_2 + 0x20) = piVar1;
      *(int **)(param_2 + 0x24) = piVar2;
      *piVar2 = param_2 + 0x20;
      *(int *)(param_2 + 0x28) = param_2 + 0x28;
      *(int *)(param_2 + 0x2c) = param_2 + 0x28;
      *(undefined1 *)(param_2 + 0x30) = 0;
      __memzero(param_2 + 0x34,0x40);
      return 0;
    }
    if (*(char *)(piVar2 + -3) == *(char *)(param_2 + 0x14)) break;
    piVar2 = (int *)*piVar2;
  }
  return 0xfffffff0;
}
