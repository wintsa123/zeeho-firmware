// 功能：功能未能确认；可见对 disableIRQinterrupts、recursively_mark_NOTATTACHED 的调用。
// 名称：usb_set_device_state
// 地址：0xc05b9374
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_set_device_state(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    return;
  }
  if (param_2 == 0) {
    recursively_mark_NOTATTACHED();
    return;
  }
  if ((*(int *)(param_1 + 0x30) != 0 && iVar2 != 8) && param_2 != 8) {
    if ((param_2 != 7) || (*(int *)(param_1 + 0x270) << 0x16 < 0)) {
      *(int *)(param_1 + 0x18) = param_2;
      uVar1 = 0;
      goto LAB_c05b93f6;
    }
    uVar1 = *(byte *)(*(int *)(param_1 + 0x1c4) + 7) & 0x20;
  }
  else {
    if (param_2 != 8 && iVar2 == 8) {
      *(int *)(param_1 + 0x18) = param_2;
      *(int *)(param_1 + 0x278) = *(int *)(param_1 + 0x278) + 30000;
      return;
    }
    if (iVar2 == 8 || param_2 != 8) {
      *(int *)(param_1 + 0x18) = param_2;
      return;
    }
    uVar1 = 0xffffffff;
    *(int *)(param_1 + 0x278) = *(int *)(param_1 + 0x278) + -30000;
  }
  *(int *)(param_1 + 0x18) = param_2;
  if (uVar1 == 0xffffffff) {
    return;
  }
LAB_c05b93f6:
  *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) & 0xfe | uVar1 != 0;
  return;
}
