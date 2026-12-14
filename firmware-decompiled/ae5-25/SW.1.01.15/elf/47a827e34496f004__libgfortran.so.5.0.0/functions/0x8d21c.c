// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000229f8、FUN_00022a1c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008d21c
// 地址：0x8d21c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008d21c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0xe4);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_000229f8(300,4,param_3,param_4,param_4);
    *(undefined4 *)(param_1 + 0xd8) = 300;
    *(undefined4 *)(param_1 + 0xdc) = 1;
    *(undefined4 **)(param_1 + 0xe4) = puVar2;
    *puVar2 = param_2;
    return;
  }
  iVar3 = *(int *)(param_1 + 0xd8);
  iVar4 = *(int *)(param_1 + 0xdc);
  if (iVar4 < iVar3) {
    *(int *)(param_1 + 0xdc) = iVar4 + 1;
    *(undefined4 *)(iVar1 + iVar4 * 4) = param_2;
    return;
  }
  *(int *)(param_1 + 0xd8) = iVar3 << 1;
  iVar1 = FUN_00022a1c(iVar1,iVar3 << 3);
  iVar3 = *(int *)(param_1 + 0xdc);
  *(int *)(param_1 + 0xdc) = iVar3 + 1;
  *(int *)(param_1 + 0xe4) = iVar1;
  *(undefined4 *)(iVar1 + iVar3 * 4) = param_2;
  return;
}
