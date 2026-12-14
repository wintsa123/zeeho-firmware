// 功能：实现 syslog_relay_worker：处理相关业务逻辑；调用 debug_info_real、syslog_relay_receive_with_timeout、free，使用字符串 "syslog_relay_worker"，根据条件分支处理，包含循环遍历。
// 名称：syslog_relay_worker
// 地址：0x223ac
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 syslog_relay_worker(undefined4 *param_1)

{
  int iVar1;
  char local_1d;
  int local_1c [2];

  if (param_1 != (undefined4 *)0x0) {
    debug_info_real("syslog_relay_worker","src/syslog_relay.c",0x96,"Running");
    while (*(int *)*param_1 != 0) {
      local_1c[0] = 0;
      iVar1 = syslog_relay_receive_with_timeout((int *)*param_1,&local_1d,1,local_1c,100);
      if (local_1c[0] != 0 || iVar1 != 0) {
        if (iVar1 < 0) {
          debug_info_real("syslog_relay_worker","src/syslog_relay.c",0x9f,
                          "Connection to syslog relay interrupted");
          break;
        }
        if (local_1d != '\0') {
          (*(code *)param_1[1])(local_1d,param_1[2]);
        }
      }
    }
    free(param_1);
    debug_info_real("syslog_relay_worker","src/syslog_relay.c",0xab,"Exiting");
  }
  return 0;
}
