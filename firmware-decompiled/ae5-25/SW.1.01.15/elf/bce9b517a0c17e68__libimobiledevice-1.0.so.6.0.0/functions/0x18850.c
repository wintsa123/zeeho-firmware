// 功能：功能未能确认；可见对 service_disable_ssl 的调用。
// 名称：property_list_service_disable_ssl
// 地址：0x18850
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 property_list_service_disable_ssl(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0xffffffff;
  }
  iVar1 = service_disable_ssl();
  if (iVar1 + 7U < 8) {
    return *(undefined4 *)(&DAT_000241a0 + (iVar1 + 7U) * 4);
  }
  return 0xffffff00;
}
