// 功能：功能未能确认；可见对 xmlParserInputBufferGrow、xmlBufGetAllocationScheme 的调用。
// 名称：xmlParserInputBufferRead
// 地址：0x51bb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParserInputBufferRead(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = xmlParserInputBufferGrow();
    return uVar1;
  }
  iVar2 = xmlBufGetAllocationScheme(*(undefined4 *)(param_1 + 0x10));
  uVar1 = 0;
  if (iVar2 != 2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
