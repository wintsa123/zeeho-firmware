// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：nmea_parser_drop
// 地址：0x14520
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parser_drop(int *param_1)

{
  int iVar1;
  undefined4 *__ptr;
  undefined4 uVar2;

  __ptr = (undefined4 *)*param_1;
  if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser && parser->buffer","src/parser.c",0x16c,"nmea_parser_drop");
  }
  uVar2 = 0;
  if (__ptr != (undefined4 *)0x0) {
    if ((void *)__ptr[1] != (void *)0x0) {
      free((void *)__ptr[1]);
    }
    iVar1 = __ptr[2];
    uVar2 = *__ptr;
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    free(__ptr);
  }
  return uVar2;
}
