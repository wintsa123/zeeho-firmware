// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b139e0、FUN_41b14298、FUN_41ad6a76，操作全局量 LAB_41b15102，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b150cc
// 地址：0x41b150cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b150cc(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(*param_2 + 4) != 0) {
    piVar1 = (int *)FUN_41b139e0();
    for (iVar3 = 0; iVar3 < *piVar1; iVar3 = iVar3 + 1) {
      iVar2 = FUN_41b14298(*(undefined4 *)(piVar1[1] + iVar3 * 4),param_2);
      if (iVar2 != 0) {
        iVar3 = *(int *)(*(int *)(piVar1[1] + iVar3 * 4) + 4);
        goto LAB_41b15102;
      }
    }
  }
  iVar3 = *param_2;
LAB_41b15102:
  *param_1 = iVar3;
  FUN_41ad6a76();
  return param_1;
}
