// 功能：功能未能确认；函数体调用了 FUN_00030994、FUN_0003096c。
// 名称：FUN_00038418
// 地址：0x38418
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00038418(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];

  local_34 = 0;
  FUN_00030994(auStack_20,param_1);
  iVar1 = FUN_0003096c(auStack_30);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_00037f7c(auStack_30,auStack_20);
    if (iVar1 != 0) {
      FUN_00030a68(auStack_30,&local_34);
    }
    FUN_000309b0(auStack_30);
    uVar2 = local_34;
  }
  return uVar2;
}
