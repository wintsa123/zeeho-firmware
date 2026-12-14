// 功能：实现 xmlModuleSymbol：处理相关业务逻辑；调用 __xmlRaiseError、dlsym、dlerror，使用字符串 "null parameter "，根据条件分支处理，读写参数对象字段。
// 名称：xmlModuleSymbol
// 地址：0xc1f1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlModuleSymbol(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0 || (param_3 == (undefined4 *)0x0 || param_2 == 0)) {
    __xmlRaiseError(0,0,0,0,0,0x1a,0x1324,3,0,0,0,0,0,0,0,"null parameter\n");
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = dlsym(*(undefined4 *)(param_1 + 4));
    *param_3 = uVar1;
    iVar2 = dlerror();
    uVar1 = 0;
    if (iVar2 != 0) {
      __xmlRaiseError(0,0,0,0,0,0x1a,0x1324,3,0,0,0,param_2,0,0,0,"failed to find symbol: %s\n",
                      param_2);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
