// 功能：功能未能确认；可见对 xmlOutputBufferFlush 的调用。
// 名称：xmlSaveFlush
// 地址：0xbfe50
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSaveFlush(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    return 0xffffffff;
  }
  uVar1 = xmlOutputBufferFlush();
  return uVar1;
}
