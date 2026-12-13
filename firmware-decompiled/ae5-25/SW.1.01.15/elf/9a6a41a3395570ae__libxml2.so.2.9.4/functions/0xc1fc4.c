// 功能：功能未能确认；可见对 __xmlRaiseError 的调用。
// 名称：xmlModuleFree
// 地址：0xc1fc4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlModuleFree(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    __xmlRaiseError(0,0,0,0,0,0x1a,0x1325,3,0,0,0,0,0,0,0,"null module pointer\n");
    return 0xffffffff;
  }
  (*xmlFree)(*param_1);
  (*xmlFree)(param_1);
  return 0;
}
