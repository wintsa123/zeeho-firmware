// 功能：功能未能确认；函数体调用了 FUN_0003059c、FUN_0002a358。
// 名称：FUN_0002a58c
// 地址：0x2a58c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a58c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_0003059c(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = 1;
    iVar2 = FUN_0002a358("/");
    puVar1[2] = iVar2;
    if (iVar2 == 0) {
      FUN_000305a8(puVar1);
      return (undefined4 *)0x0;
    }
    *(byte *)(iVar2 + 0x20) = *(byte *)(iVar2 + 0x20) | 1;
  }
  return puVar1;
}
