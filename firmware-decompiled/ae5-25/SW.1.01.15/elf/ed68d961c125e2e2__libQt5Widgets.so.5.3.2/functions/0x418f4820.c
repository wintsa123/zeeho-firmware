// 功能：功能未能确认；函数体调用了 FUN_418f6090、FUN_418f609a。
// 名称：indexOf
// 地址：0x418f4820
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::indexOf(QWidget*) const */

int QSplitter::indexOf(QWidget *param_1)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  iVar3 = 0;
  iVar1 = FUN_418f6090(iVar4 + 300);
  while( true ) {
    if (iVar1 <= iVar3) {
      return -1;
    }
    piVar2 = (int *)FUN_418f609a(iVar4 + 300,iVar3);
    if (*(int *)(*piVar2 + 0x18) == in_r1) break;
    if (*(int *)(*piVar2 + 0x1c) == in_r1) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
