// 功能：实现 nmea_parser_init：中止执行流程或报告断言失败；调用 nmea_property、__assert_fail、malloc、nmea_error，使用字符串 "parser"，根据条件分支处理，读写参数对象字段。
// 名称：nmea_parser_init
// 地址：0x1440c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parser_init(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  size_t __size;

  iVar1 = nmea_property();
  __size = *(size_t *)(iVar1 + 8);
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser","src/parser.c",0x2c,"nmea_parser_init");
  }
  if ((int)__size < 0x100) {
    __size = 0x100;
  }
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar2 = malloc(__size);
  param_1[2] = pvVar2;
  if (pvVar2 == (void *)0x0) {
    nmea_error("Insufficient memory!");
    return 0;
  }
  param_1[3] = __size;
  return 1;
}
