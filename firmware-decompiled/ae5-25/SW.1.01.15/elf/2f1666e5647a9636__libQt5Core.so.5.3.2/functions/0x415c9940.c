// 功能：功能未能确认；函数体调用了 FUN_415c6730。
// 名称：targetStates
// 地址：0x415c9940
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::targetStates() const */

void QAbstractTransition::targetStates(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = *(int *)(in_r1 + 4);
  *in_r0 = QListData::shared_null;
  while( true ) {
    iVar1 = *(int *)(iVar4 + 0x40);
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar3) break;
    piVar2 = *(int **)(iVar1 + (*(int *)(iVar1 + 8) + iVar3) * 4 + 0x10);
    iVar1 = *piVar2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
      if (piVar2[1] != 0) {
        FUN_415c6730();
      }
    }
    iVar3 = iVar3 + 1;
  }
  return;
}
