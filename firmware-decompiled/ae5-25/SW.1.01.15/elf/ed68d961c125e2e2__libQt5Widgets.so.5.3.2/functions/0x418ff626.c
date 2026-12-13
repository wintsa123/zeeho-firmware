// 功能：QTextBrowser：设置 SearchPaths。
// 名称：setSearchPaths
// 地址：0x418ff626
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::setSearchPaths(QStringList const&) */

void QTextBrowser::setSearchPaths(QStringList *param_1)

{
  int *in_r1;
  int *piVar1;
  int iVar2;
  int *local_14 [2];

  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x1d0) != *in_r1) {
    local_14[0] = in_r1;
    FUN_41873a58(local_14);
    piVar1 = *(int **)(iVar2 + 0x1d0);
    *(int **)(iVar2 + 0x1d0) = local_14[0];
    local_14[0] = piVar1;
    FUN_41873d40(local_14);
  }
  return;
}
