// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbdad4，操作全局量 LAB_41bbdb68，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbdb1c
// 地址：0x41bbdb1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bbdb1c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int local_1c;
  undefined4 uStack_18;

  iVar5 = *(int *)(param_1 + 0x20);
  uVar4 = iVar5 - 2;
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_41bbdad4(param_1 + 0x10,&local_1c,uVar4,param_4,param_1);
  *(int *)(param_1 + 0x20) = iVar1;
  if ((iVar1 == -1) && (2 < iVar5)) {
    iVar5 = *(int *)(param_1 + 0x10);
    iVar1 = -1;
    if (((int)uVar4 < *(int *)(iVar5 + 4)) || (uVar4 = *(int *)(iVar5 + 4) - 1, -1 < (int)uVar4)) {
      piVar2 = (int *)(iVar5 + *(int *)(iVar5 + 0xc));
      piVar3 = (int *)(iVar5 + *(int *)(iVar5 + 0xc) + (uVar4 + 1) * 4);
      do {
        if (piVar2 == piVar3) goto LAB_41bbdb68;
        piVar3 = piVar3 + -1;
      } while (param_2 != *piVar3);
      iVar1 = (int)piVar3 - (int)piVar2 >> 2;
    }
LAB_41bbdb68:
    *(int *)(param_1 + 0x20) = iVar1;
  }
  return *(undefined4 *)(param_1 + 0x20);
}
