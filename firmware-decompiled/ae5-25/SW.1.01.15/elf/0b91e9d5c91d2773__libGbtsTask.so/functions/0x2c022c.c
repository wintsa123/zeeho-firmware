// 功能：设置 serial_port。
// 名称：set_serial_port
// 地址：0x2c022c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c026a) */

void set_serial_port(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  snprintf((char *)(profile_config_logcal_setting + 0x1ad),0x1e,"%s",param_1);
  return;
}
