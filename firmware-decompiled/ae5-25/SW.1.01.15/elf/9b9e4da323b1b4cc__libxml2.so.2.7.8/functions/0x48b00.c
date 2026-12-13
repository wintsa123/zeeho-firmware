// 功能：功能未能确认；可见对 xmlParserInputBufferGrow 的调用。
// 名称：xmlParserInputBufferRead
// 地址：0x48b00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParserInputBufferRead(int param_1)

{
  undefined4 uVar1;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar1 = xmlParserInputBufferGrow();
      return uVar1;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar1 = 0;
      if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != 2) {
        uVar1 = 0xffffffff;
      }
      return uVar1;
    }
  }
  return 0xffffffff;
}
