// 功能：功能未能确认；可见对 xmlStopParser、xmlFreeParserInputBuffer 的调用。
// 名称：xmlTextReaderClose
// 地址：0x8fd78
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderClose(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = 4;
    if (param_1[5] != 0) {
      xmlStopParser();
      if (*(int *)(param_1[5] + 8) != 0) {
        if (param_1[0x14] == 0) {
          FUN_0008f3cc(param_1);
        }
        *(undefined4 *)(param_1[5] + 8) = 0;
      }
    }
    if (param_1[7] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if ((param_1[3] & 1) != 0) {
        xmlFreeParserInputBuffer();
        param_1[3] = param_1[3] + -1;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
