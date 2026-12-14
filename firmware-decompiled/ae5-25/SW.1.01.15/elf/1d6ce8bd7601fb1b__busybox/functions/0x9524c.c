// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564、FUN_00097514，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009524c
// 地址：0x9524c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009524c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    for (iVar4 = 0; *(int *)(param_1 + iVar4 * 4) != 0; iVar4 = iVar4 + 1) {
    }
  }
  for (iVar3 = 0; *(int *)(param_2 + iVar3 * 4) != 0; iVar3 = iVar3 + 1) {
  }
  iVar5 = (iVar4 + iVar3 + 1) * 4;
  iVar1 = FUN_00097564(param_1,iVar5);
  *(undefined4 *)(iVar5 + iVar1 + -4) = 0;
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    uVar2 = *(undefined4 *)(param_2 + iVar3 * 4);
    if (param_3 != 0) {
      uVar2 = FUN_00097514();
    }
    *(undefined4 *)(iVar1 + iVar4 * 4 + iVar3 * 4) = uVar2;
  }
  return iVar1;
}
