// 功能：功能未能确认；可见对 xmlOutputBufferFlush 的调用。
// 名称：xmlSaveClose
// 地址：0xbfe60
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSaveClose(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = xmlOutputBufferFlush();
    }
    FUN_000bf9c0(param_1);
  }
  return uVar1;
}
