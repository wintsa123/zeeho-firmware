// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_0006ad3c
// 地址：0x6ad3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0006ad3c(int param_1)

{
  void *pvVar1;

  if (param_1 < 0) {
    return (void *)0x0;
  }
  pvVar1 = operator_new(0x290);
  FUN_0006aacc(pvVar1,param_1);
  return pvVar1;
}
