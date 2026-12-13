// 功能：功能未能确认；可见对 __xmlStructuredErrorContext、__xmlStructuredError 的调用。
// 名称：xmlSetStructuredErrorFunc
// 地址：0x331e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetStructuredErrorFunc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__xmlStructuredErrorContext();
  *puVar1 = param_1;
  puVar1 = (undefined4 *)__xmlStructuredError();
  *puVar1 = param_2;
  return;
}
