// 功能：功能未能确认；函数体调用了 FUN_00030b44、FUN_0002448c。
// 名称：FUN_000245a4
// 地址：0x245a4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000245a4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1e)) ||
     (iVar1 = FUN_00030b44(*(undefined4 *)(param_3 + 0xc),8), uVar2 = 0, iVar1 != 0)) {
    FUN_0002448c(param_3,param_2);
    if ((int)((uint)*(byte *)(param_1 + 2) << 0x1e) < 0) {
      iVar1 = *(int *)(param_3 + 0x10);
      FUN_00030a20(*(undefined4 *)(param_3 + 0xc),iVar1,(iVar1 + 7U & 0xfffffff8) - iVar1,0);
      *(uint *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 7U & 0xfffffff8;
      return 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}
