// 功能：QListWidget：设置 CurrentItem。
// 名称：setCurrentItem
// 地址：0x4194901a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::setCurrentItem(QListWidgetItem*, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall QListWidget::setCurrentItem(QListWidget *this,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [24];

  uVar2 = row((QListWidgetItem *)this);
  iVar3 = *(int *)(this + 4);
  if ((*(int *)(iVar3 + 0x1a0) == 0) || (*(int *)(*(int *)(iVar3 + 0x1a0) + 4) == 0)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)software_udf(0xff,0x41948d98);
    (*pcVar5)();
  }
  piVar4 = *(int **)(iVar3 + 0x1a4);
  pcVar5 = *(code **)(*piVar4 + 0x30);
  piVar1 = (int *)FUN_4194af5c(*(undefined4 *)(iVar3 + 0x18c));
  uStack_38 = 0xffffffff;
  uStack_34 = 0xffffffff;
  uStack_30 = 0;
  uStack_2c = 0;
  (**(code **)(*piVar1 + 0x30))(auStack_28,piVar1,uVar2,0,&uStack_38);
  (*pcVar5)(piVar4,auStack_28,param_3);
  return;
}
