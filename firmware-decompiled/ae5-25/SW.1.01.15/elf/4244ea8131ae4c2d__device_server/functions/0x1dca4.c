// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c5dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001dca4
// 地址：0x1dca4
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001dca4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  uVar6 = param_4;
  iVar1 = FUN_0001c5dc(param_2);
  *(undefined4 *)(iVar1 + 4) = param_3;
  if (*(int *)(param_2 + 0xc) != 0) {
    uVar2 = FUN_0001dca4(param_1,*(int *)(param_2 + 0xc),iVar1,param_4,uVar6);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  iVar5 = iVar1;
  for (iVar4 = *(int *)(param_2 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
    iVar3 = FUN_0001c5dc(iVar4);
    *(int *)(iVar5 + 8) = iVar3;
    *(int *)(iVar3 + 4) = iVar5;
    if (*(int *)(iVar4 + 0xc) != 0) {
      uVar2 = FUN_0001dca4(param_1,*(int *)(iVar4 + 0xc),iVar3,param_4,uVar6);
      *(undefined4 *)(iVar3 + 0xc) = uVar2;
    }
    iVar5 = iVar3;
  }
  return iVar1;
}
