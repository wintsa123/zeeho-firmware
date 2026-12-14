// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2742e、FUN_41b1da8e、FUN_41b27578、FUN_41b2ff9e、FUN_41b2e5cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2e752
// 地址：0x41b2e752
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b2e752(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int local_30;
  int iStack_2c;

  iVar9 = param_1 + 0x9c;
  iVar1 = FUN_41b2742e(iVar9,param_2,0);
  iVar2 = FUN_41b1da8e(param_1 + 0x98,param_2,0);
  iVar7 = *(int *)(param_1 + 0x9c);
  iVar6 = *(int *)(iVar7 + iVar1 * 0x3c + 0x1c);
  if ((iVar6 == 1) && (param_4 == 6)) {
    iVar5 = iVar1;
  }
  else {
    iVar5 = FUN_41b27578(iVar9,iVar1);
    FUN_41b2ff9e(iVar9,iVar1,iVar6 + -1 + *(int *)(iVar7 + iVar5 * 0x3c + 0x1c),0);
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar1 * 0x3c + 0x34) =
         *(undefined4 *)(iVar5 * 0x3c + *(int *)(param_1 + 0x9c) + 0x34);
  }
  *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar5 * 0x3c + 0x28);
  FUN_41b2e5cc(param_1);
  piVar3 = (int *)FUN_41b30010();
  if (piVar3 != (int *)0x0) {
    local_30 = param_1;
    iStack_2c = iVar5;
    (**(code **)(*piVar3 + 0x34))(piVar3,&local_30);
  }
  FUN_41b2e5cc(param_1,*(undefined4 *)(*(int *)(param_1 + 0x98) + iVar2 * 0x20 + 0x1c));
  iVar1 = FUN_41b2fff0();
  if (iVar1 != 0) {
    piVar3 = *(int **)(iVar1 + 4);
    pcVar8 = *(code **)(*piVar3 + 0xc);
    uVar4 = FUN_41b2d5b8(*(undefined4 *)(param_1 + 0x44),
                         *(undefined4 *)(iVar2 * 0x20 + *(int *)(param_1 + 0x98) + 0x18));
    (*pcVar8)(piVar3,uVar4,iVar2);
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  if (iVar5 != 0) {
    FUN_41b2fee8(*(int *)(param_1 + 0x9c) + iVar5 * 0x3c);
  }
  FUN_41b30cc0(iVar9,iVar5);
  uVar4 = FUN_41b3072a(param_1 + 0x98,iVar2);
  FUN_41b2da40(param_1,param_2,0xffffffff,param_5);
  return uVar4;
}
