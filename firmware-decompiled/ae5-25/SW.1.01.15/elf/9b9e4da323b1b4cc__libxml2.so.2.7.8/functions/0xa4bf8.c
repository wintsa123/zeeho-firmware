// 功能：功能未能确认；可见对 __xmlRaiseError、dlsym 的调用。
// 名称：xmlModuleSymbol
// 地址：0xa4bf8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlModuleSymbol(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    __xmlRaiseError(0,0,0,0,0,0x1a,0x1324,3,0,0,0,0,0,0,0,"null parameter\n");
  }
  else {
    uVar1 = dlsym(*(undefined4 *)(param_1 + 4));
    *param_3 = uVar1;
    iVar2 = dlerror();
    if (iVar2 == 0) {
      return 0;
    }
    __xmlRaiseError(0,0,0,0,0,0x1a,0x1324,3,0,0,0,param_2,0,0,0,"failed to find symbol: %s\n",
                    param_2);
  }
  return 0xffffffff;
}
