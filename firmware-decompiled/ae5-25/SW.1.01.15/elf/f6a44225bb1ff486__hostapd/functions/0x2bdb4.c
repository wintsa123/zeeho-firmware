// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002bdb4
// 地址：0x2bdb4
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002bdb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    FUN_0003380c(2,"RSN: Cache PMK from preauth",param_2,param_3);
    iVar1 = FUN_0002ef34(*(undefined4 *)(param_1 + 0x620),param_2,param_3,0,0,0,param_1 + 0x618,
                         param_4,param_5,param_6,1);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
