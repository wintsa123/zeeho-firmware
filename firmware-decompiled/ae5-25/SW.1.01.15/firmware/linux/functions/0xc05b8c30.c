// 功能：功能未能确认；检查条件 param_1[2] == 0。
// 名称：usb_altnum_to_altsetting
// 地址：0xc05b8c30
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_altnum_to_altsetting(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if (param_1[2] == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = 0;
    iVar1 = *param_1;
    while( true ) {
      iVar2 = iVar2 + 1;
      if (*(byte *)(iVar1 + 3) == param_2) break;
      iVar1 = iVar1 + 0x1c;
      if (iVar2 == param_1[2]) {
        return 0;
      }
    }
  }
  return iVar1;
}
