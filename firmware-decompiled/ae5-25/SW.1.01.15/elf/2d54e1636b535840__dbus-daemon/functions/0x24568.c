// 功能：功能未能确认；函数体调用了 FUN_0003096c、FUN_00030b08。
// 名称：FUN_00024568
// 地址：0x24568
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00024568(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_0003096c();
  if (iVar2 != 0) {
    uVar1 = -*param_2;
    uVar3 = *param_2 & 7;
    if (-1 < (int)uVar1) {
      uVar3 = -(uVar1 & 7);
    }
    *(uint *)(param_1 + 0x10) = uVar3;
    iVar2 = FUN_00030b08(param_1);
    if (iVar2 != 0) {
      return 1;
    }
    FUN_000309b0(param_1);
  }
  return 0;
}
