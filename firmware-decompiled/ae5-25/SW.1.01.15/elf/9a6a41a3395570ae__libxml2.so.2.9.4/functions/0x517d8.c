// 功能：功能未能确认；可见对 xmlBufContent 的调用。
// 名称：xmlOutputBufferGetContent
// 地址：0x517d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlOutputBufferGetContent(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
    return 0;
  }
  uVar1 = xmlBufContent();
  return uVar1;
}
