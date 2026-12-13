// 功能：功能未能确认；检查条件 param_1 < 1。
// 名称：FUN_0006cdb0
// 地址：0x6cdb0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0006cdb0(int param_1)

{
  void *pvVar1;

  if (param_1 < 1) {
    return (void *)0x0;
  }
  pvVar1 = operator_new(0x18);
  FUN_0006cd28(pvVar1,param_1);
  return pvVar1;
}
