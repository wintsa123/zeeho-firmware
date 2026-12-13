// 功能：功能未能确认；函数体调用了 FUN_00018e6c、FUN_000274f8。
// 名称：FUN_0001b5d8
// 地址：0x1b5d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b5d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [4];
  undefined4 local_24 [2];

  uVar1 = FUN_00018e6c();
  iVar2 = FUN_000274f8(param_3,param_4,0x73,local_24,0x75,auStack_28,0);
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_0001428c(uVar1,param_1,param_2,0,param_3,local_24[0],param_4);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
