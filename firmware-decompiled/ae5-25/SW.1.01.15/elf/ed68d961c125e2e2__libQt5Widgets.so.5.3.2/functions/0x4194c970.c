// 功能：QTableWidget：设置 CurrentCell。
// 名称：setCurrentCell
// 地址：0x4194c970
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setCurrentCell(int, int, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall
QTableWidget::setCurrentCell
          (QTableWidget *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];

  iVar2 = *(int *)(*(int *)(this + 4) + 0x1a0);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(0xff,0x4194c9cc);
    (*pcVar4)();
  }
  piVar3 = *(int **)(*(int *)(this + 4) + 0x1a4);
  pcVar4 = *(code **)(*piVar3 + 0x30);
  piVar1 = (int *)QAbstractItemView::model((QAbstractItemView *)this);
  local_40 = 0xffffffff;
  uStack_3c = 0xffffffff;
  local_38 = 0;
  uStack_34 = 0;
  (**(code **)(*piVar1 + 0x30))(auStack_30,piVar1,param_1,param_2,&local_40);
  (*pcVar4)(piVar3,auStack_30,param_4);
  return;
}
