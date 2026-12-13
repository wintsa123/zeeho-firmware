// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00012c78
// 地址：0x12c78
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012c78(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0xc);
  FUN_00012c50(pvVar1,param_1,param_2);
  return pvVar1;
}
