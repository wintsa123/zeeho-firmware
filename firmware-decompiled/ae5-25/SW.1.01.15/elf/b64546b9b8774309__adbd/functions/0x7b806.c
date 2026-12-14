// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b000，根据条件分支处理，返回处理结果。
// 名称：FUN_0007b806
// 地址：0x7b806
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b806(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_1 == 2) && (iVar2 = *param_2, *(int *)(*(int *)(iVar2 + 0xc) + 4) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0xc) + 4) + 8);
    uVar3 = **(undefined4 **)(*(int *)(iVar2 + 0xc) + 4);
    FUN_0002b000(uVar1,uVar3,uVar1,uVar3,param_4,param_3);
  }
  return 1;
}
