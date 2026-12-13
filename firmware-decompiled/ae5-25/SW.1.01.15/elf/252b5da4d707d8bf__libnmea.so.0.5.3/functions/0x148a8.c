// 功能：功能未能确认；可见对 __assert_fail、nmea_parser_queue_clear 的调用。
// 名称：nmea_parser_destroy
// 地址：0x148a8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_parser_destroy(undefined4 *param_1)

{
  if ((param_1 == (undefined4 *)0x0) || ((void *)param_1[2] == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser && parser->buffer","src/parser.c",0x43,"nmea_parser_destroy");
  }
  free((void *)param_1[2]);
  nmea_parser_queue_clear(param_1);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return;
}
