// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_0006e784
// 地址：0x6e784
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e784(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*param_1 == 0) {
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_00040212(0x6e745,0x6e761);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        *param_1 = iVar1;
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
