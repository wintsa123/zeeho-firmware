// 功能：功能未能确认；函数体调用了 FUN_0003059c。
// 名称：FUN_0001e370
// 地址：0x1e370
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001e370(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0003059c(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = 1;
  }
  return;
}
