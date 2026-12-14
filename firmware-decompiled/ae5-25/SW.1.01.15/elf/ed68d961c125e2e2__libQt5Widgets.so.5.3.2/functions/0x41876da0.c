// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41876ce0，操作全局量 LAB_41876dbe，根据条件分支处理，包含循环遍历。
// 名称：FUN_41876da0
// 地址：0x41876da0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41876da0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    piVar1 = *(int **)(param_1 + 0x14);
    local_14 = param_2;
    uStack_10 = param_3;
    if (piVar1 == (int *)0x0) {
      piVar1 = operator_new(4);
      *(int **)(param_1 + 0x14) = piVar1;
      *piVar1 = (int)&QArrayData::shared_null;
LAB_41876dbe:
      FUN_41876ce0(piVar1,&local_14);
    }
    else {
      iVar2 = *piVar1;
      piVar3 = (int *)(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 4);
      do {
        if ((int *)(iVar2 + *(int *)(iVar2 + 0xc)) == piVar3) goto LAB_41876dbe;
        piVar3 = piVar3 + -1;
      } while (param_2 != *piVar3);
    }
  }
  return;
}
