// 功能：功能未能确认；可见对 property_list_service_send_binary_plist 的调用。
// 名称：companion_proxy_send
// 地址：0x2178c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 companion_proxy_send(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = property_list_service_send_binary_plist(*param_1);
  if (iVar1 + 6U < 7) {
    uVar2 = *(undefined4 *)(&DAT_00026010 + (iVar1 + 6U) * 4);
  }
  else {
    uVar2 = 0xffffff00;
  }
  return uVar2;
}
