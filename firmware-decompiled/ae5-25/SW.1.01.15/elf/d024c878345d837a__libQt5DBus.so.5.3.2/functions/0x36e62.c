// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00036e62
// 地址：0x36e62
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00036e62(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = operator_new(4);
  *puVar1 = param_2;
  *param_1 = puVar1;
  return;
}
