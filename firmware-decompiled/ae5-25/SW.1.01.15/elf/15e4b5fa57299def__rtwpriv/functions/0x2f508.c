// 功能：功能未能确认；函数体调用了 FUN_0000a172、FUN_0002e8d8。
// 名称：FUN_0002f508
// 地址：0x2f508
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f508(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_34 [20];
  undefined4 local_20;

  FUN_0000a172(&DAT_0003e5f4);
  local_20 = param_1;
  iVar1 = FUN_0002e8d8(&DAT_0003e5f8,auStack_34);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  FUN_0000a2b6(&DAT_0003e5f4);
  return uVar2;
}
