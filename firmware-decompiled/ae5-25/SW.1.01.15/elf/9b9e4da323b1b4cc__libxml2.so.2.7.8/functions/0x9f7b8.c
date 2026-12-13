// 功能：功能未能确认；可见对 xmlOutputBufferFlush 的调用。
// 名称：xmlTextWriterFlush
// 地址：0x9f7b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterFlush(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    if (*param_1 != 0) {
      uVar1 = xmlOutputBufferFlush();
      return uVar1;
    }
  }
  return uVar1;
}
