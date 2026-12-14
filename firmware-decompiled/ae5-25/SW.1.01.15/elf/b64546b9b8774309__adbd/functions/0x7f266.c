// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007effe、FUN_0007f06a、FUN_0007f5cc、FUN_0007f622，根据条件分支处理，返回处理结果。
// 名称：FUN_0007f266
// 地址：0x7f266
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f266(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0007effe(param_1,param_2,param_3);
  if (iVar1 == -1) {
    uVar3 = 0;
  }
  else if ((param_3 < -1) && (iVar2 = FUN_0007effe(param_1,param_2,iVar1), iVar2 != -1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0007f06a(param_1,iVar1);
    if ((param_3 < -2) && (iVar1 = FUN_0007f5cc(uVar3), iVar1 != 1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0007f622(uVar3,0,param_4,0);
    }
  }
  return uVar3;
}
