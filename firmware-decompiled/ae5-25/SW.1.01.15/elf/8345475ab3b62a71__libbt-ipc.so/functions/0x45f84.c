// 功能：注册/注销 A2DP AVDTP 服务：参数非零时注册服务并保存句柄，为零时注销。
// 名称：a2dp_sink_service_regiser
// 地址：0x45f84
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_sink_service_regiser(int param_1)

{
  if (param_1 == 0) {
    if (DAT_00126514 != 0) {
      bw_debug(0,"lib_avdtp_unregister_service");
      lib_avdtp_unregister_service(DAT_00126514);
      DAT_00126514 = param_1;
      return;
    }
  }
  else if ((DAT_00126514 == 0) &&
          (DAT_00126514 = lib_avdtp_register_service(&DAT_00126518,&DAT_00098110,0x36),
          DAT_00126514 == 0)) {
    bw_debug(0,"lib_avdtp_register_service failed");
    return;
  }
  return;
}
