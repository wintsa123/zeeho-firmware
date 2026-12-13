// 功能：功能未能确认；可见对 nla_put_u8 的调用。
// 名称：FUN_00047644
// 地址：0x47644
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00047644(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  FUN_000337a0(2,"nl802111: sae_pwe=%d",param_2,param_4,param_4);
  if (param_2 == 0) {
    uVar2 = 1;
  }
  else if (param_2 == 1) {
    uVar2 = 2;
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 3) {
        return 0;
      }
      return -1;
    }
    uVar2 = 3;
  }
  iVar1 = nla_put_u8(param_1,0x12a,uVar2);
  return -(uint)(iVar1 != 0);
}
