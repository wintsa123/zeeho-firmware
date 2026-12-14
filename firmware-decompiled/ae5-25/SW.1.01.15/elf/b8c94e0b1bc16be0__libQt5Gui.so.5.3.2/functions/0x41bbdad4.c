// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bba6a2，操作全局量 LAB_41bbdb16，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbdad4
// 地址：0x41bbdad4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bbdad4(int *param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  iVar3 = *param_1;
  if ((int)param_3 < 0) {
    param_3 = param_3 + *(int *)(iVar3 + 4);
    param_3 = param_3 & ~((int)param_3 >> 0x1f);
  }
  if ((int)param_3 < *(int *)(iVar3 + 4)) {
    iVar4 = *(int *)(iVar3 + 0xc);
    uVar5 = FUN_41bba6a2(iVar3);
    piVar1 = (int *)(iVar3 + iVar4 + (param_3 + 0x3fffffff) * 4 + 4);
    do {
      piVar2 = piVar1;
      if ((int *)uVar5 == piVar2) goto LAB_41bbdb16;
      piVar1 = piVar2 + 1;
    } while (*piVar2 != *(int *)((ulonglong)uVar5 >> 0x20));
    iVar3 = (int)piVar2 - (iVar3 + iVar4) >> 2;
  }
  else {
LAB_41bbdb16:
    iVar3 = -1;
  }
  return iVar3;
}
