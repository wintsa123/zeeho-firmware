// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002697c、FUN_00073b2c、FUN_0007155c，根据条件分支处理，返回处理结果。
// 名称：FUN_000880a4
// 地址：0x880a4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000880a4(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002697c();
  if ((iVar1 == 0) || (iVar2 = FUN_00073b2c(iVar1,*param_2,param_3), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    FUN_0007155c(param_1,0x357,iVar1);
    uVar3 = 1;
  }
  return uVar3;
}
