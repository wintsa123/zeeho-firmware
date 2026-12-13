// 功能：功能未能确认；函数体调用了 FUN_00022ef4、FUN_0003ae20。
// 名称：FUN_0003de4a
// 地址：0x3de4a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003de4a(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00022ef4(*param_1);
  if (iVar1 == 0) {
    FUN_0003ae20(*param_1);
  }
  return param_1;
}
