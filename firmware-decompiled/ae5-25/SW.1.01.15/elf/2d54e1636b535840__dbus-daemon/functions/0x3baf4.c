// 功能：功能未能确认；函数体调用了 FUN_0003baec、FUN_0002465c。
// 名称：FUN_0003baf4
// 地址：0x3baf4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003baf4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte local_91;
  undefined1 auStack_90 [28];
  undefined1 auStack_74 [28];
  undefined1 auStack_58 [28];
  undefined1 auStack_3c [32];

  puVar3 = (undefined4 *)(param_1 + 0xc);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0xfffffffe;
  } while (puVar3 != (undefined4 *)(param_1 + 0x34));
  uVar1 = FUN_0003baec(param_1);
  FUN_0002465c(auStack_74,uVar1,&DAT_00058ebc,6,param_1,0xc);
  FUN_000247b0(auStack_74,auStack_90);
  while (iVar2 = FUN_000246d8(auStack_90), iVar2 != 0) {
    FUN_000247b0(auStack_90,auStack_58);
    FUN_0002471c(auStack_58,&local_91);
    if (local_91 < 10) {
      FUN_000248e4(auStack_58);
      FUN_000247b0(auStack_58,auStack_3c);
      uVar4 = (uint)local_91;
      uVar1 = FUN_0002470c(auStack_3c);
      *(undefined4 *)(param_1 + (uVar4 + 4) * 4) = uVar1;
    }
    FUN_000248e4(auStack_90);
  }
  return;
}
