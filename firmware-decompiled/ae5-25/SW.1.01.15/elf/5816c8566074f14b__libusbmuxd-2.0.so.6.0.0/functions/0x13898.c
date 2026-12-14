// 功能：实现 usbmuxd_device_list_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。
// 名称：usbmuxd_device_list_free
// 地址：0x13898
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 usbmuxd_device_list_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  free((void *)*param_1);
  return 0;
}
