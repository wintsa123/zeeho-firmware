// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_000240f0
// 地址：0x240f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000240f0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_00023d2c(param_1,param_2 + param_4,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *param_3 = *param_3 + param_4;
  }
  return iVar1 != 0;
}
