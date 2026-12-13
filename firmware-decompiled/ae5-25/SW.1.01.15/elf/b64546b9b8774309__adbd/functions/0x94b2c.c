// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00094b2c
// 地址：0x94b2c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00094b2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0006ad20(0,param_2,param_3);
  if (iVar1 != 0) {
    FUN_0007155c(param_1,0x74,iVar1);
  }
  else {
    FUN_00020326(10,0x7a,10,"dsa_ameth.c",0x215);
  }
  return iVar1 != 0;
}
