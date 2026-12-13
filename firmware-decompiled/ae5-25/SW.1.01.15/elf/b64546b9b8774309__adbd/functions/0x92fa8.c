// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00092fa8
// 地址：0x92fa8
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00092fa8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00069acc(0,param_2,param_3);
  if (iVar1 != 0) {
    FUN_0007155c(param_1,6,iVar1);
  }
  else {
    FUN_00020326(4,0x93,4,"rsa_ameth.c",0x73);
  }
  return iVar1 != 0;
}
