// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00071c3c
// 地址：0x71c3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00071c3c(void)

{
  void *pvVar1;

  pvVar1 = operator_new(0x41c);
  FUN_00071bcc();
  return pvVar1;
}
