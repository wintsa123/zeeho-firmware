// 功能：实现 nmea_parse_GPGSA：中止执行流程或报告断言失败；调用 __assert_fail、memset、nmea_trace_buff、nmea_scanf、nmea_error，使用字符串 "buff && pack"，根据条件分支处理，读写参数对象字段。
// 名称：nmea_parse_GPGSA
// 地址：0x13dac
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parse_GPGSA(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;

  if (param_1 == 0 || param_3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buff && pack","src/parse.c",0xe1,"nmea_parse_GPGSA");
  }
  memset(param_3,0,0x50);
  nmea_trace_buff(param_1,param_2);
  iVar1 = nmea_scanf(param_1,param_2,"$GPGSA,%C,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%f,%f,%f*",
                     param_3,(int)param_3 + 4,(int)param_3 + 8,(int)param_3 + 0xc,
                     (int)param_3 + 0x10,(int)param_3 + 0x14,(int)param_3 + 0x18,(int)param_3 + 0x1c
                     ,(int)param_3 + 0x20,(int)param_3 + 0x24,(int)param_3 + 0x28,
                     (int)param_3 + 0x2c,(int)param_3 + 0x30,(int)param_3 + 0x34,(int)param_3 + 0x38
                     ,(int)param_3 + 0x40,(int)param_3 + 0x48);
  if (iVar1 == 0x11) {
    return 1;
  }
  nmea_error("GPGSA parse error!");
  return 0;
}
