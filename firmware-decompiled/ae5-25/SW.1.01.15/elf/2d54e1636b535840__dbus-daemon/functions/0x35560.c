// 功能：功能未能确认；函数体调用了 FUN_00030594、FUN_00031e30。
// 名称：FUN_00035560
// 地址：0x35560
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00035560(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_00030594(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    *puVar1 = param_2;
    FUN_00031e30(puVar1 + 1,puVar1 + 2);
    iVar2 = FUN_0002f9f0(param_1 + 0xc,puVar1);
    if (iVar2 == 0) {
      FUN_000305a8(puVar1);
      return 0;
    }
    uVar3 = 1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  return uVar3;
}
