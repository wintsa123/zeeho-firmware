// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_0004c948
// 地址：0x4c948
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0004c948(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00023f2c(param_1,0xfeff,2);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_00023fdc(param_1,param_2,param_3,1);
  return iVar1 != 0;
}
