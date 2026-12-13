// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001e298
// 地址：0x1e298
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001e298(undefined4 param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x38);
  FUN_0001e25e(pvVar1,param_1,0);
  thunk_FUN_00021d8c((int)pvVar1 + 4);
  return pvVar1;
}
