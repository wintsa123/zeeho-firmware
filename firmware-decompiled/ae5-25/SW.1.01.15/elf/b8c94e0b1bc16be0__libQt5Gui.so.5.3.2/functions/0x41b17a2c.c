// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b13944，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b17a2c
// 地址：0x41b17a2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b17a2c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int local_30;
  int local_2c [2];

  piVar2 = local_2c;
  iVar3 = param_2;
  while (iVar4 = *param_1, iVar3 < (param_3 + -1) / 2) {
    iVar5 = (iVar3 + 1) * 2;
    local_30 = iVar4 + (iVar3 + 1) * 8;
    iVar1 = iVar5 + -1;
    local_2c[0] = iVar4 + iVar1 * 4;
    uVar6 = FUN_41b13944(&local_30,piVar2);
    piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      iVar5 = iVar1;
    }
    **(undefined4 **)(iVar4 + iVar3 * 4) = **(undefined4 **)(iVar4 + iVar5 * 4);
    iVar3 = iVar5;
  }
  if ((-1 < param_3 << 0x1f) && (iVar3 == (param_3 + -2) / 2)) {
    iVar5 = iVar3 * 4;
    iVar3 = iVar3 * 2 + 1;
    **(undefined4 **)(iVar4 + iVar5) = **(undefined4 **)(iVar4 + iVar3 * 4);
  }
  iVar5 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
  while( true ) {
    iVar1 = iVar5 >> 1;
    piVar2 = *(int **)(iVar4 + iVar3 * 4);
    if ((iVar3 <= param_2) || (iVar3 = **(int **)(iVar4 + iVar1 * 4), param_4 <= iVar3)) break;
    *piVar2 = iVar3;
    iVar5 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    iVar3 = iVar1;
  }
  *piVar2 = param_4;
  return;
}
