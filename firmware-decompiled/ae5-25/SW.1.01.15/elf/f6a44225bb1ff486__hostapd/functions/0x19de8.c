// 功能：功能未能确认；函数体调用了 FUN_00037970、FUN_000337a0。
// 名称：FUN_00019de8
// 地址：0x19de8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00019de8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00037970(param_2);
  if (iVar1 < 0) {
    FUN_000337a0(5,"Line %d: invalid cipher \'%s\'.",param_1,param_2,param_4);
  }
  else {
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_000337a0(5,"Line %d: no cipher values configured.",param_1);
  }
  return -1;
}
