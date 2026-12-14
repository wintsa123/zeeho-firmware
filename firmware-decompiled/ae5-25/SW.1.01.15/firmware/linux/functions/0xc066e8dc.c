// 功能：获取默认拥塞控制名称：链表为空时触发 software_udf 异常桩，否则将默认算法名 strncpy 到输出缓冲。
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
