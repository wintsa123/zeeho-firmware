// 功能：功能未能确认；可见对 xmlStopParser、xmlFreeParserInputBuffer 的调用。
// 名称：xmlTextReaderClose
// 地址：0xa92b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderClose(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = 4;
  if (param_1[5] != 0) {
    xmlStopParser();
    iVar1 = param_1[5];
    if (*(int *)(iVar1 + 8) != 0) {
      if (param_1[0x14] == 0) {
        FUN_000a84fc(param_1);
        iVar1 = param_1[5];
      }
      *(undefined4 *)(iVar1 + 8) = 0;
    }
  }
  if (param_1[7] != 0) {
    if ((param_1[3] & 1) != 0) {
      xmlFreeParserInputBuffer(param_1[7]);
      param_1[3] = param_1[3] + -1;
      return 0;
    }
  }
  return 0;
}
