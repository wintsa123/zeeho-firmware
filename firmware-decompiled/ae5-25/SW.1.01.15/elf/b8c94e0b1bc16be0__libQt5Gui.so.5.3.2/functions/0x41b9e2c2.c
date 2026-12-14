// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9e086，操作全局量 LAB_41b9dd62_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9e2c2
// 地址：0x41b9e2c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9e2c2(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (*(int *)(param_2 + 0x28) < *(int *)(param_1 + 0x28)) {
    *(int *)(param_3 + 0x28) = *(int *)(param_1 + 0x28);
    iVar1 = param_1;
  }
  else {
    *(int *)(param_3 + 0x28) = *(int *)(param_2 + 0x28);
    iVar1 = param_2;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  uVar4 = *(undefined4 *)(iVar1 + 0x20);
  uVar6 = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(param_3 + 0x1c) = uVar2;
  *(undefined4 *)(param_3 + 0x20) = uVar4;
  *(undefined4 *)(param_3 + 0x24) = uVar6;
  FUN_41b9e086(param_3,param_1,param_2,&LAB_41b9dd62_1,0x41b9dcff,0x41b9dcff,param_3);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_2 + 0x10);
  iVar5 = *(int *)(param_1 + 0x14);
  iVar7 = *(int *)(param_2 + 0x14);
  iVar9 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_2 + 8);
  if (*(int *)(param_2 + 0xc) < *(int *)(param_1 + 0xc)) {
    *(int *)(param_3 + 0xc) = *(int *)(param_2 + 0xc);
  }
  else {
    *(int *)(param_3 + 0xc) = *(int *)(param_1 + 0xc);
  }
  if (iVar1 < iVar3) {
    *(int *)(param_3 + 0x10) = iVar3;
  }
  else {
    *(int *)(param_3 + 0x10) = iVar1;
  }
  if (iVar8 < iVar9) {
    *(int *)(param_3 + 8) = iVar8;
  }
  else {
    *(int *)(param_3 + 8) = iVar9;
  }
  if (iVar5 < iVar7) {
    *(int *)(param_3 + 0x14) = iVar7;
  }
  else {
    *(int *)(param_3 + 0x14) = iVar5;
  }
  return;
}
