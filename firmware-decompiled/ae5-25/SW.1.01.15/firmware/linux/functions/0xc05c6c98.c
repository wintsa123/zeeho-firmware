// 功能：写入接口授权状态：解析 bool 后调用 usb_deauthorize_interface 或 usb_authorize_interface。
// 名称：interface_authorized_store
// 地址：0xc05c6c98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
interface_authorized_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char acStack_11 [5];

  iVar1 = kstrtobool(param_3,acStack_11);
  if (iVar1 == 0) {
    if (acStack_11[0] == '\0') {
      usb_deauthorize_interface(param_1 + -0x20);
    }
    else {
      usb_authorize_interface();
    }
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
