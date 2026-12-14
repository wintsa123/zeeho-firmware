// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QArrayData::allocate、FUN_4187a986、FUN_4187b962，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187bb00
// 地址：0x4187bb00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187bb00(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x80) == 0) {
    piVar1 = operator_new(4);
    iVar5 = *(int *)(param_1 + 0x70);
    if (iVar5 < 1) {
      *piVar1 = (int)&QArrayData::shared_null;
    }
    else {
      iVar2 = QArrayData::allocate(0x24,4,iVar5,0);
      iVar3 = *(int *)(iVar2 + 0xc);
      *piVar1 = iVar2;
      *(int *)(iVar2 + 4) = iVar5;
      FUN_4187a986(iVar2 + iVar3,iVar2 + iVar5 * 0x24 + iVar3);
    }
    *(int **)(param_1 + 0x80) = piVar1;
  }
  FUN_4187b962(param_1);
  iVar2 = 0;
  iVar3 = 0;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x70); iVar5 = iVar5 + 1) {
    iVar4 = **(int **)(param_1 + 0x80) + iVar5 * 0x24 + *(int *)(**(int **)(param_1 + 0x80) + 0xc);
    iVar3 = iVar3 + *(int *)(iVar4 + 4) + *(int *)(iVar4 + 0x14);
    iVar2 = iVar2 + *(int *)(iVar4 + 0x14) + *(int *)(iVar4 + 0xc);
  }
  *(undefined4 *)(param_1 + 0x98) = param_2;
  if (iVar3 < 0x80000) {
    *(int *)(param_1 + 0x9c) = iVar3;
  }
  else {
    *(undefined4 *)(param_1 + 0x9c) = 0x7ffff;
  }
  if (iVar2 < 0x80000) {
    *(int *)(param_1 + 0xa0) = iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0xa0) = 0x7ffff;
  }
  return;
}
