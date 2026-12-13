// 功能：功能未能确认；可见对 device_link_service_send 的调用。
// 名称：mobilesync_send
// 地址：0x217e6
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilesync_send(undefined4 *param_1,int param_2)

{
  int iVar1;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = device_link_service_send(*param_1);
    if (4 < (iVar1 + 4U & 0xffff)) {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
