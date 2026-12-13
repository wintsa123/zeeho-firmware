// 功能：功能未能确认；可见对 service_client_factory_start_service 的调用。
// 名称：mobilesync_client_start_service
// 地址：0x216b8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 mobilesync_client_start_service(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = 0xffffff00;
  service_client_factory_start_service
            (param_1,"com.apple.mobilesync",param_2,param_3,mobilesync_client_new,&local_c,param_3);
  return local_c;
}
