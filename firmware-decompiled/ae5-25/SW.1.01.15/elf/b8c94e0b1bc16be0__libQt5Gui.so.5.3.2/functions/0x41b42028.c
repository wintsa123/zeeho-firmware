// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4200c、QTextTable::cellAt、QTextTableCell::columnSpan、QTextTable::columns、QTextTable::rows，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41b42028
// 地址：0x41b42028
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b42028(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_41b4200c();
  if (iVar1 == 0) {
    do {
      QTextTable::cellAt((int)&local_20,*param_1);
      if (local_20 == (int *)0x0) {
        return param_1;
      }
      iVar1 = QTextTableCell::columnSpan();
      iVar3 = param_1[2];
      param_1[2] = iVar3 + iVar1;
      iVar2 = QTextTable::columns((QTextTable *)*param_1);
      if (iVar2 <= iVar3 + iVar1) {
        param_1[2] = 0;
        param_1[1] = param_1[1] + 1;
      }
      iVar2 = param_1[1];
      iVar1 = QTextTable::rows((QTextTable *)*param_1);
      if (iVar1 <= iVar2) {
        return param_1;
      }
      QTextTable::cellAt((int)&local_20,*param_1);
      iVar1 = QTextTableCell::row();
    } while (iVar1 != param_1[1]);
  }
  return param_1;
}
