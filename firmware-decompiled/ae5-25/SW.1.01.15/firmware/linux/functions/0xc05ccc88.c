// 功能：向端点发送 CLEAR_FEATURE(ENDPOINT_HALT) 清除 halt（超时 300），成功后调用 usb_reset_endpoint 复位该端点。
// 名称：usb_stor_clear_halt
// 地址：0xc05ccc88
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_stor_clear_halt(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (param_2 & 0x7ffff) >> 0xf;
  if ((int)(param_2 << 0x18) < 0) {
    uVar2 = uVar2 | 0x80;
  }
  iVar1 = usb_stor_control_msg(param_1,*(undefined4 *)(param_1 + 0x28),1,2,0,uVar2,0,0,300);
  if (-1 < iVar1) {
    usb_reset_endpoint(*(undefined4 *)(param_1 + 0xc),uVar2);
  }
  return iVar1;
}
