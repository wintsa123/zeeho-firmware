// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002697c、FUN_00027898、FUN_0005152c、FUN_00026992，根据条件分支处理，返回处理结果。
// 名称：FUN_00051892
// 地址：0x51892
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00051892(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0002697c();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_00027898(iVar1,param_2,param_3);
    if ((iVar2 == 0) || (iVar2 = FUN_0005152c(param_1,0x33,4,iVar1), iVar2 == 0)) {
      FUN_00026992(iVar1);
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
