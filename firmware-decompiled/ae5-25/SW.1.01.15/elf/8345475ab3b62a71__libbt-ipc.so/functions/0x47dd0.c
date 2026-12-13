// 功能：功能未能确认；可见对 lib_avctp_controller_unregister_service、lib_avctp_controller_register_service 的调用。
// 名称：avrcp_ct_service_regiser
// 地址：0x47dd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void avrcp_ct_service_regiser(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (DAT_00126bc8 != 0) {
      lib_avctp_controller_unregister_service();
      DAT_00126bc8 = param_1;
      return;
    }
  }
  else if (DAT_00126bc8 == 0) {
    DAT_00126bc8 = lib_avctp_controller_register_service(&DAT_00126bcc,&DAT_00098530,0x54,0,param_4)
    ;
    return;
  }
  return;
}
