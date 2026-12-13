// 功能：功能未能确认；可见对 xmlCreateMemoryParserCtxt 的调用。
// 名称：xmlReadMemory
// 地址：0x46c20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlReadMemory(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;

  if (DAT_000f6ec8 == 0) {
    FUN_00037488();
  }
  iVar1 = xmlCreateMemoryParserCtxt(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  FUN_000442a4(iVar1,param_3,param_4,param_5);
  return;
}
