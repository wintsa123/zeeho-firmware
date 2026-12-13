// 功能：功能未能确认；可见对 usb_stor_clear_halt 的调用。
// 名称：interpret_urb_result
// 地址：0xc05ccd5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 interpret_urb_result(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;

  if (param_4 == -0x20) {
    if ((param_2 >> 0x1e == 2) || (iVar2 = usb_stor_clear_halt(), -1 < iVar2)) {
      return 2;
    }
  }
  else {
    if (param_4 < -0x1f) {
      if (param_4 == -0x79) {
        uVar1 = 1;
      }
      else if (param_4 == -0x4b) {
        uVar1 = 3;
      }
      else {
        uVar1 = 4;
      }
      return uVar1;
    }
    if (param_4 == 0) {
      return param_5 != param_3;
    }
  }
  return 4;
}
