// 功能：实现 nmea_parser_destroy：中止执行流程或报告断言失败；调用 __assert_fail、free、nmea_parser_queue_clear，使用字符串 "parser && parser->buffer"，根据条件分支处理，读写参数对象字段。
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
