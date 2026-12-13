// 功能：调用 operator_new 分配对象存储空间。
// 名称：uchardet_new
// 地址：0x16c18
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void * uchardet_new(void)

{
  void *pvVar1;

  pvVar1 = operator_new(0x30);
  FUN_00016cf0(pvVar1);
  return pvVar1;
}
