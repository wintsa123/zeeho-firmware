// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_00095a02
// 地址：0x95a02
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00095a02(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0009f82a(0,param_2,param_3);
  if (iVar1 != 0) {
    FUN_0007155c(param_1,0x1c,iVar1);
  }
  else {
    FUN_00020326(5,0x6b,5,"dh_ameth.c",0x130);
  }
  return iVar1 != 0;
}
