// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：nmea_parser_buff_clear
// 地址：0x14574
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parser_buff_clear(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser && parser->buffer","src/parser.c",0x182,"nmea_parser_buff_clear");
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 1;
}
