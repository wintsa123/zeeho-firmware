// 功能：功能未能确认；函数体调用了 FUN_00033f3c、FUN_00033dac。
// 名称：FUN_00019864
// 地址：0x19864
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00019864(undefined4 param_1,undefined4 param_2,int *param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0;
  if ((*param_4 == '\0') || (iVar2 = FUN_00033f3c(param_4), iVar2 != 0)) {
    FUN_00033dac(*param_3);
    uVar1 = 0;
    *param_3 = iVar2;
  }
  else {
    FUN_000337a0(5,"Line %d: Invalid %s \'%s\'",param_1,param_2,param_4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
