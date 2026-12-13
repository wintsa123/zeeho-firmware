// 功能：功能未能确认；函数体调用了 FUN_00030594。
// 名称：FUN_000305e8
// 地址：0x305e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000305e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)FUN_00030594(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    puVar1 = puVar2;
    *puVar2 = DAT_00059850;
    DAT_00059850 = puVar1;
  }
  return puVar2 != (undefined4 *)0x0;
}
