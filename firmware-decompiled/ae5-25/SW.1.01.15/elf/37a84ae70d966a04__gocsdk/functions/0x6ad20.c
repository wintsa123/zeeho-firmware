// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0006ad20
// 地址：0x6ad20
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0006ad20(void)

{
  void *pvVar1;

  pvVar1 = operator_new(0x290);
  FUN_0006aa70();
  return pvVar1;
}
