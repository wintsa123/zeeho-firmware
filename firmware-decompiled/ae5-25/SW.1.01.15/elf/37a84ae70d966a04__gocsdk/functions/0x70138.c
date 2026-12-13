// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00070138
// 地址：0x70138
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00070138(void)

{
  void *pvVar1;

  pvVar1 = operator_new(0x38);
  FUN_00071650();
  return pvVar1;
}
