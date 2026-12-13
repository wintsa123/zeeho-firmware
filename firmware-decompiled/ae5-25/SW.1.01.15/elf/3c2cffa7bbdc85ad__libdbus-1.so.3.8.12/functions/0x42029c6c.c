// 功能：功能未能确认；可见对 dbus_threads_init_default 的调用。
// 名称：FUN_42029c6c
// 地址：0x42029c6c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029c6c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dbus_threads_init_default();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_420304f4();
  }
  *param_1 = uVar2;
  return;
}
