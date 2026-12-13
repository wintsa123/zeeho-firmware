// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_415cc1bc
// 地址：0x415cc1bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cc1bc(undefined4 *param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(8);
  FUN_415cdaa4(pvVar1,param_2);
  *param_1 = pvVar1;
  return;
}
