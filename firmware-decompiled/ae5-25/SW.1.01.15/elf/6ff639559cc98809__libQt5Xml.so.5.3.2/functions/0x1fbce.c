// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f842、operator_new、FUN_0001e87c、thunk_FUN_00021d8c、FUN_00021dbe，根据条件分支处理，返回处理结果。
// 名称：FUN_0001fbce
// 地址：0x1fbce
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001fbce(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  char local_1d;
  undefined1 auStack_1c [8];

  FUN_0001f842(auStack_1c,param_3,&local_1d,1);
  pvVar1 = (void *)0x0;
  if (local_1d != '\0') {
    pvVar1 = operator_new(0x3c);
    FUN_0001e87c(pvVar1,param_1,0,param_2,auStack_1c);
    thunk_FUN_00021d8c((int)pvVar1 + 4);
  }
  FUN_00021dbe(auStack_1c);
  return pvVar1;
}
