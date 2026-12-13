// 功能：功能未能确认；可见对 __assert_fail、nmea_parser_drop 的调用。
// 名称：nmea_parser_queue_clear
// 地址：0x1486c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parser_queue_clear(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser","src/parser.c",0x18d,"nmea_parser_queue_clear");
  }
  iVar1 = *param_1;
  while (iVar1 != 0) {
    nmea_parser_drop(param_1);
    iVar1 = *param_1;
  }
  return 1;
}
