// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_000918e2
// 地址：0x918e2
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000918e2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00063dc0(0,param_2,param_3);
  if (iVar1 != 0) {
    FUN_0007155c(param_1,0x198,iVar1);
  }
  else {
    FUN_00020326(0x10,0xde,0x8e,"ec_ameth.c",0x235);
  }
  return iVar1 != 0;
}
