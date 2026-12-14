// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000279b6、FUN_00027898、FUN_00023468，根据条件分支处理，返回处理结果。
// 名称：FUN_00027b60
// 地址：0x27b60
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027b60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_000279b6(4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_00027898(iVar1,param_2,param_3);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      FUN_00023468(param_1,4,iVar1);
      uVar3 = 1;
    }
  }
  return uVar3;
}
