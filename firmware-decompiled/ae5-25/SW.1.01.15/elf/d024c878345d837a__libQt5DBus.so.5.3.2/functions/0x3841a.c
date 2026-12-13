// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0003841a
// 地址：0x3841a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003841a(void *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)((int)param_1 + 0x48);
  FUN_00038400();
  operator_delete(param_1);
  return uVar1;
}
