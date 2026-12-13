// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00077b96
// 地址：0x77b96
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00077b96(undefined4 param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;

  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20;
  }
  FUN_00077540(param_1,(param_4 | ((param_2 << 0x1e) >> 0x1e) << 6) & 0xff | uVar1);
  FUN_00077572(param_1,param_5);
  return;
}
