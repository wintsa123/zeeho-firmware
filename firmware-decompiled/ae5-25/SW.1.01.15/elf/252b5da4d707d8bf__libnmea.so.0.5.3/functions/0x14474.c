// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：nmea_parser_top
// 地址：0x14474
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parser_top(int *param_1)

{
  undefined4 uVar1;

  if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser && parser->buffer","src/parser.c",300,"nmea_parser_top");
  }
  uVar1 = 0;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
  }
  return uVar1;
}
