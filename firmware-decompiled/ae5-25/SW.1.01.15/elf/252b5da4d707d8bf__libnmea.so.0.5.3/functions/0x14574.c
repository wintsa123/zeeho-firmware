// 功能：实现 nmea_parser_buff_clear：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "parser && parser->buffer"，根据条件分支处理，读写参数对象字段。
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
