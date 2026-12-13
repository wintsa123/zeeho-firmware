// 功能：功能未能确认；可见调用方 QDomDocument::createTextNode。
// 名称：FUN_0001e4c6
// 地址：0x1e4c6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001e4c6(uint param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_1;
  uStack_14 = param_2;
  FUN_0001e0f0(&uStack_14,param_2,(int)&uStack_18 + 3);
  pvVar1 = (void *)0x0;
  if (uStack_18 >> 0x18 != 0) {
    pvVar1 = operator_new(0x38);
    FUN_0001e2f8(pvVar1,param_1,0,&uStack_14);
    thunk_FUN_00021d8c((int)pvVar1 + 4);
  }
  FUN_00021dbe(&uStack_14);
  return pvVar1;
}
