// 功能：功能未能确认；函数体调用了 FUN_0003406c、FUN_000341bc。
// 名称：FUN_00034308
// 地址：0x34308
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00034308(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0003406c();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((DAT_0005987c == 0) && (iVar1 = FUN_000341bc(), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *param_1 = &DAT_00059890;
    }
    FUN_0003407c();
  }
  return uVar2;
}
