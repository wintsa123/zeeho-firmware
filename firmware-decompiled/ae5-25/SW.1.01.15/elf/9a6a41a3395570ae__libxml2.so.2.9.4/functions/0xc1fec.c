// 功能：功能未能确认；可见对 __xmlRaiseError、dlclose 的调用。
// 名称：xmlModuleClose
// 地址：0xc1fec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlModuleClose(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    __xmlRaiseError(0,0,0,0,0,0x1a,0x1325,3,0,0,0,0,0,0,0,"null module pointer\n");
    return 0xffffffff;
  }
  iVar1 = dlclose(param_1[1]);
  if (iVar1 == 0) {
    uVar2 = xmlModuleFree(param_1);
    return uVar2;
  }
  __xmlRaiseError(0,0,0,0,0,0x1a,0x1325,3,0,0,0,*param_1,0,0,0,"failed to close: %s\n",*param_1);
  return 0xfffffffe;
}
