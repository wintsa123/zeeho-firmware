// 功能：功能未能确认；函数体调用了 FUN_0003093c、FUN_0003bc40。
// 名称：FUN_0003bc6c
// 地址：0x3bc6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bc6c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0003093c(param_1,0x20);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0003bc40(param_1);
  return 1;
}
