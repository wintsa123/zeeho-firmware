// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b192c8、FUN_41b192a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b192cc
// 地址：0x41b192cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b192cc(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar3 = param_2;
  uVar6 = param_4;
  while (uVar1 = param_5, iVar3 < (param_3 + -1) / 2) {
    iVar2 = iVar3 + 1;
    iVar5 = iVar2 * 2;
    iVar2 = FUN_41b192c8(&param_5,*(undefined4 *)(param_1 + iVar2 * 8),
                         *(undefined4 *)(param_1 + (iVar2 * 2 + 0x3fffffff) * 4));
    if (iVar2 != 0) {
      iVar5 = iVar5 + -1;
    }
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
    iVar3 = iVar5;
  }
  iVar2 = param_3 << 0x1f;
  if ((-1 < iVar2) && (iVar3 == (param_3 + -2) / 2)) {
    iVar2 = *(int *)(param_1 + (iVar3 + 1) * 8 + -4);
    *(int *)(param_1 + iVar3 * 4) = iVar2;
    iVar3 = (iVar3 + 1) * 2 + -1;
  }
  iVar5 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
  while( true ) {
    iVar5 = iVar5 >> 1;
    if (iVar3 <= param_2) break;
    uVar4 = *(undefined4 *)(param_1 + iVar5 * 4);
    iVar2 = FUN_41b192a0(uVar1,uVar4,param_4,iVar2,uVar6);
    if (iVar2 == 0) break;
    *(undefined4 *)(param_1 + iVar3 * 4) = uVar4;
    iVar2 = (iVar5 + -1) - (iVar5 + -1 >> 0x1f);
    iVar3 = iVar5;
    iVar5 = iVar2;
  }
  *(undefined4 *)(param_1 + iVar3 * 4) = param_4;
  return;
}
