// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0004ba06
// 地址：0x4ba06
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ba06(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (((*(uint *)(param_2 + 0x28) & 4) == 0) || ((*(uint *)(param_2 + 0x30) & 0x11) != 0)) {
    if (param_3 == 0) {
      if (((*(uint *)(param_2 + 0x28) & 8) == 0) || ((*(uint *)(param_2 + 0x34) & 0x40) != 0)) {
        if (((*(uint *)(param_2 + 0x28) & 2) == 0) || ((*(uint *)(param_2 + 0x2c) & 0xa0) != 0)) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = FUN_0004b952(param_2);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
