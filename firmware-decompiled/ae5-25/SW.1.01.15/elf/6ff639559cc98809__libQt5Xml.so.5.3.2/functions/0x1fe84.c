// 功能：功能未能确认；可见调用方 QDomDocument::createAttributeNS。
// 名称：FUN_0001fe84
// 地址：0x1fe84
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001fe84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  char local_1d;
  undefined1 auStack_1c [8];

  FUN_0001f842(auStack_1c,param_3,&local_1d,1);
  pvVar1 = (void *)0x0;
  if (local_1d != '\0') {
    pvVar1 = operator_new(0x3c);
    FUN_0001e820(pvVar1,param_1,0,param_2,auStack_1c);
    thunk_FUN_00021d8c((int)pvVar1 + 4);
  }
  FUN_00021dbe(auStack_1c);
  return pvVar1;
}
