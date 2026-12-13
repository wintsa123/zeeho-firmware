// 功能：功能未能确认；函数体调用了 FUN_00030594、FUN_00030798。
// 名称：FUN_0003093c
// 地址：0x3093c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003093c(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_00030594(param_2 + 8);
  *param_1 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    param_1[2] = param_2 + 8;
    param_1[1] = 0;
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xc0;
    *puVar1 = 0;
    FUN_00030798(param_1);
  }
  return puVar1 != (undefined1 *)0x0;
}
