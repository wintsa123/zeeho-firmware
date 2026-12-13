// 功能：功能未能确认；可见对 xmlSaveFlush 的调用。
// 名称：xmlSaveClose
// 地址：0xa3012
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSaveClose(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = xmlSaveFlush();
    FUN_000a2a4c(param_1);
  }
  return uVar1;
}
