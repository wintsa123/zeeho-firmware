// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：nmea_parser_peek
// 地址：0x144ec
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parser_peek(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)*param_1;
  if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser && parser->buffer","src/parser.c",0x157,"nmea_parser_peek");
  }
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
    *param_2 = puVar1[1];
  }
  return uVar2;
}
