// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4157a9f4、operator_delete，根据条件分支处理，包含循环遍历。
// 名称：FUN_41554078
// 地址：0x41554078
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41554078(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 4);
  iVar3 = *(int *)(iVar2 + 0xc);
  for (piVar4 = (int *)(iVar2 + iVar3); piVar4 != (int *)(iVar3 + iVar1 * 4 + iVar2);
      piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      FUN_4157a9f4();
      operator_delete((void *)*piVar4);
    }
  }
  return;
}
