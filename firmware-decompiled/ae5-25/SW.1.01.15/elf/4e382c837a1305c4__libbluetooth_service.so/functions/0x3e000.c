// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：BTPhonebookParser_getParserBuf
// 地址：0x3e000
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhonebookParser_getParserBuf(PbvCardType_e) */

undefined4 BTPhonebookParser_getParserBuf(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = &DAT_0006ba48;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    puVar1 = &DAT_0006ba4c;
  }
  return *puVar1;
}
