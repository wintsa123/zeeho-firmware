// 功能：QListWidget：设置 CurrentRow。
// 名称：setCurrentRow
// 地址：0x41948cae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::setCurrentRow(int) */

void __thiscall QListWidget::setCurrentRow(QListWidget *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar4 = *(int *)(this + 4);
  piVar1 = (int *)FUN_4194af5c(*(undefined4 *)(iVar4 + 0x18c));
  local_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  local_20 = 0;
  uStack_1c = 0;
  (**(code **)(*piVar1 + 0x30))(auStack_38,piVar1,param_1,0,&local_28);
  iVar4 = *(int *)(iVar4 + 0x1b0);
  if (iVar4 == 1) {
    piVar1 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
    uVar2 = 3;
    pcVar3 = *(code **)(*piVar1 + 0x30);
  }
  else if (iVar4 == 0) {
    piVar1 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
    pcVar3 = *(code **)(*piVar1 + 0x30);
    uVar2 = 0;
  }
  else {
    piVar1 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
    uVar2 = 0x12;
    pcVar3 = *(code **)(*piVar1 + 0x30);
  }
  (*pcVar3)(piVar1,auStack_38,uVar2);
  return;
}
