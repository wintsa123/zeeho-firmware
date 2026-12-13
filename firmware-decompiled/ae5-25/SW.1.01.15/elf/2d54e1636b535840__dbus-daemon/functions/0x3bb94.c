// 功能：功能未能确认；函数体调用了 FUN_0003baec、FUN_0002465c。
// 名称：FUN_0003bb94
// 地址：0x3bb94
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bb94(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte local_35;
  undefined1 auStack_34 [32];

  uVar1 = FUN_0003baec();
  FUN_0002465c(param_4,uVar1,&DAT_00058ebc,6,param_1,0xc);
  FUN_000247b0(param_4,param_3);
  while( true ) {
    iVar2 = FUN_000246d8(param_3);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_000247b0(param_3,auStack_34);
    FUN_0002471c(auStack_34,&local_35);
    if (local_35 == param_2) break;
    FUN_000248e4(param_3);
  }
  return 1;
}
