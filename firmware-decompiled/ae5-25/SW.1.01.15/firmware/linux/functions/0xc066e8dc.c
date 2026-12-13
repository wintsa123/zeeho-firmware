// 功能：功能未能确认；可见对 software_udf、strncpy 的调用。
// 名称：tcp_get_default_congestion_control
// 地址：0xc066e8dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_get_default_congestion_control(char *param_1)

{
  code *pcVar1;

  if ((undefined4 **)DAT_c0830188 == &DAT_c0830188) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc066e8f8);
    (*pcVar1)();
  }
  strncpy(param_1,(char *)(DAT_c0830188 + 0x11),0x10);
  return;
}
