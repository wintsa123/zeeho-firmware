// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0009a184、FUN_00083f0c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083f84
// 地址：0x83f84
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083f84(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_14;

  if (((*(uint *)(param_1 + -4) & 0x400) == 0) && ((*(uint *)*param_3 & 1) != 0)) {
    uVar3 = *(undefined4 *)(*param_3 + 0xc);
    iVar4 = param_3[2];
    iVar1 = FUN_00040112(uVar3);
    if (iVar4 == iVar1) {
      return 1;
    }
    for (local_14 = 0; iVar1 = FUN_00040112(uVar3), local_14 < iVar1; local_14 = local_14 + 1) {
      uVar2 = FUN_00040136(uVar3,local_14);
      iVar1 = FUN_0009a184(param_1,param_3,uVar2);
      if ((iVar1 == 0) && (iVar1 = FUN_00083f0c(param_1,param_2,uVar2,param_3,param_4), iVar1 == 0))
      {
        return 0;
      }
    }
  }
  else {
    if (param_3[2] != 0) {
      return 1;
    }
    iVar1 = FUN_00083f0c(param_1,param_2,0,param_3,param_4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}
