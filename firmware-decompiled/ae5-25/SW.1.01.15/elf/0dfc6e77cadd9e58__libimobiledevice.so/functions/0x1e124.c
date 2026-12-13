// 功能：功能未能确认；可见对 property_list_service_receive_plist_with_timeout、debug_plist_real 的调用。
// 名称：heartbeat_receive_with_timeout
// 地址：0x1e124
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 heartbeat_receive_with_timeout(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int local_14 [2];

  local_14[0] = 0;
  iVar1 = property_list_service_receive_plist_with_timeout(*param_1,local_14);
  if (iVar1 + 4U < 5) {
    if ((iVar1 == 0) && (local_14[0] != 0)) {
      *param_2 = local_14[0];
      debug_plist_real("heartbeat_receive_with_timeout","src/heartbeat.c",0x8c);
      return 0;
    }
  }
  else {
    iVar1 = -0x100;
  }
  debug_info_real("heartbeat_receive_with_timeout","src/heartbeat.c",0x85,
                  "Could not receive plist, error %d",iVar1);
  plist_free(local_14[0]);
  return 0xfffffffd;
}
