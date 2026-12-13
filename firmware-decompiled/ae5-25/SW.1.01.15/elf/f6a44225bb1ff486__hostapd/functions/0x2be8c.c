// 功能：功能未能确认；函数体调用了 FUN_0003380c、FUN_0002ef34。
// 名称：FUN_0002be8c
// 地址：0x2be8c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002be8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x84) != 0)) {
    iVar1 = -1;
  }
  else {
    FUN_0003380c(2,"RSN: Cache PMK (2)",param_3,0x20);
    iVar1 = FUN_0002ef34(*(undefined4 *)(param_1 + 0x620),param_3,param_4,param_5,0,0,
                         param_1 + 0x618,param_2,param_6,0,param_7);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
