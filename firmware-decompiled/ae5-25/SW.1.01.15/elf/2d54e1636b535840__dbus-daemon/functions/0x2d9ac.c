// 功能：功能未能确认；函数体调用了 FUN_00039be8、FUN_00023b00。
// 名称：FUN_0002d9ac
// 地址：0x2d9ac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d9ac(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  *param_2 = 0x7fffffff;
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1e) < 0) {
    uVar1 = FUN_00039be8(*(undefined4 *)(param_1 + 0x10));
    iVar2 = FUN_00023b00(uVar1,1);
    if (iVar2 != 0) {
      uVar1 = FUN_00023b3c(uVar1);
      *param_2 = uVar1;
      return 1;
    }
  }
  return 0;
}
