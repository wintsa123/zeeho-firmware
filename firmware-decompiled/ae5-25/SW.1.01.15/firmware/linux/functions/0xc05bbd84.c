// 功能：功能未能确认。
// 名称：usb_device_is_owned
// 地址：0xc05bbd84
// 组件：Linux
// 反编译器：Ghidra 12.2

bool usb_device_is_owned(int param_1)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x18) == 0) || (iVar2 = *(int *)(param_1 + 0x30), iVar2 == 0)) {
    return false;
  }
  iVar1 = 0;
  if (*(int *)(iVar2 + 0x1c4) != 0) {
    if (*(int *)(iVar2 + 0x26c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*(int *)(*(int *)(iVar2 + 0x1c4) + 0x50) + 0x6c);
    }
  }
  return *(int *)(*(int *)(*(int *)(iVar1 + 0x114) + (*(byte *)(param_1 + 0x24e) + 0x3fffffff) * 4)
                 + 0x140) != 0;
}
