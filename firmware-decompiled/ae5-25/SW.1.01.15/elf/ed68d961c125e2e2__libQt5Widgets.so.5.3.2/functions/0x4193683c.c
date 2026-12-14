// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QHeaderView::sectionViewportPosition、FUN_419367ca、FUN_41934f44，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4193683c
// 地址：0x4193683c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4193683c(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;

  iVar4 = *param_3;
  uVar7 = *(undefined4 *)(param_2 + 4);
  iVar1 = QHeaderView::sectionViewportPosition(*(QHeaderView **)(param_2 + 0x2c0),iVar4);
  iVar4 = FUN_419367ca(param_2,*(undefined4 *)(param_2 + 0x2c0),iVar4,(param_3[2] - *param_3) + 1,
                       param_4);
  iVar5 = param_3[1];
  iVar2 = FUN_419367ca(param_2,*(undefined4 *)(param_2 + 700),iVar5,(param_3[3] - iVar5) + 1);
  iVar3 = FUN_41934f44(uVar7);
  if (iVar3 != 0) {
    iVar5 = param_3[3];
  }
  iVar3 = QHeaderView::sectionViewportPosition(*(QHeaderView **)(param_2 + 700),iVar5);
  uVar6 = (uint)*(byte *)(param_2 + 0x29c);
  iVar5 = FUN_41934f44(uVar7);
  if (iVar5 == 0) {
    iVar2 = iVar2 - uVar6;
    *param_1 = iVar3;
    param_1[1] = iVar1;
  }
  else {
    *param_1 = uVar6 + iVar3;
    param_1[1] = iVar1;
  }
  param_1[2] = iVar3 + iVar2 + -1;
  param_1[3] = (iVar4 - uVar6) + iVar1 + -1;
  return param_1;
}
