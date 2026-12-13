// 功能：功能未能确认；可见对 xmlFreeParserInputBuffer、xmlCtxtReset 的调用。
// 名称：xmlReaderNewWalker
// 地址：0x91c32
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlReaderNewWalker(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 == 0) || (param_1 == (undefined4 *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_1[7] != 0) {
      xmlFreeParserInputBuffer();
    }
    if (param_1[5] != 0) {
      xmlCtxtReset();
    }
    param_1[3] = 2;
    uVar1 = 0;
    param_1[1] = param_2;
    param_1[0x18] = 0;
    param_1[7] = 0;
    *param_1 = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[4] = 0;
    if (param_1[0x16] == 0) {
      if ((param_1[5] == 0) || (iVar2 = *(int *)(param_1[5] + 0x128), iVar2 == 0)) {
        uVar1 = xmlDictCreate();
        param_1[0x16] = uVar1;
      }
      else {
        param_1[0x16] = iVar2;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}
