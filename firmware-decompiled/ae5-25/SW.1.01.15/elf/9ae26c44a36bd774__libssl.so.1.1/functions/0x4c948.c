// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c、FUN_00023fdc，根据条件分支处理，返回处理结果。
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
