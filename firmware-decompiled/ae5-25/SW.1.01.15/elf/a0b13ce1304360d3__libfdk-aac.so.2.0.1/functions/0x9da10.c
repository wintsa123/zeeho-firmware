// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8、FUN_0009d898、FUN_0009d8a4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0009da10
// 地址：0x9da10
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0009da10(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  if ((param_1 == 0 || param_2 == 0) ||
     (iVar1 = thunk_FUN_000a8ab8(param_1,4,param_4,param_4,param_4), iVar1 == 0)) {
    return 0;
  }
  iVar2 = FUN_0009d898(param_2 * param_1,param_3,param_4);
  piVar4 = (int *)(iVar1 + -4);
  uVar3 = 0;
  if (iVar2 == 0) {
    FUN_0009d8a4(iVar1);
    iVar1 = 0;
  }
  else {
    do {
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      *piVar4 = iVar2;
      iVar2 = iVar2 + param_3 * param_2;
    } while (uVar3 < param_1);
  }
  return iVar1;
}
