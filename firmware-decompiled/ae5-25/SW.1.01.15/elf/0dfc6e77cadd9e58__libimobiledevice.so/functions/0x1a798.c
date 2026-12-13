// 功能：功能未能确认；可见对 lockdownd_client_new_with_handshake、lockdownd_start_service 的调用。
// 名称：service_client_factory_start_service
// 地址：0x1a798
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
service_client_factory_start_service
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
          code *param_5,int *param_6)

{
  int iVar1;
  undefined4 local_20;
  short *local_1c;

  *param_3 = 0;
  local_20 = 0;
  local_1c = (short *)lockdownd_client_new_with_handshake(param_1,&local_20,param_4);
  if (local_1c == (short *)0x0) {
    lockdownd_start_service(local_20,param_2,&local_1c);
    lockdownd_client_free(local_20);
    if ((local_1c != (short *)0x0) && (*local_1c != 0)) {
      if (param_5 == (code *)0x0) {
        iVar1 = service_client_new(param_1,local_1c,param_3);
      }
      else {
        iVar1 = (*param_5)();
      }
      if (param_6 != (int *)0x0) {
        *param_6 = iVar1;
      }
      if (iVar1 != 0) {
        debug_info_real("service_client_factory_start_service","src/service.c",0x6d,
                        "Could not connect to service %s! Port: %i, error: %i",param_2,*local_1c,
                        iVar1);
      }
      lockdownd_service_descriptor_free(local_1c);
      if (iVar1 == 0) {
        return 0;
      }
      return 0xfffffffb;
    }
    debug_info_real("service_client_factory_start_service","src/service.c",0x5e,
                    "Could not start service %s!",param_2);
  }
  else {
    debug_info_real("service_client_factory_start_service","src/service.c",0x55,
                    "Could not create a lockdown client.");
  }
  return 0xfffffffb;
}
