// 功能：QToolBox：设置 ItemEnabled。
// 名称：setItemEnabled
// 地址：0x41903808
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::setItemEnabled(int, bool) */

void __thiscall QToolBox::setItemEnabled(QToolBox *this,int param_1,bool param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  puVar1 = (undefined4 *)FUN_419036d0(iVar5);
  if (((puVar1 == (undefined4 *)0x0) || (QWidget::setEnabled((QWidget *)*puVar1,param_2), param_2))
     || (*(undefined4 **)(iVar5 + 300) != puVar1)) {
    return;
  }
  iVar4 = (*(int *)(*(int *)(iVar5 + 0x124) + 0xc) - *(int *)(*(int *)(iVar5 + 0x124) + 8)) + -1;
  iVar3 = param_1;
LAB_41903842:
  do {
    if (param_1 < 1) {
      if (iVar4 <= iVar3) goto QToolBox_setCurrentIndex;
LAB_4190385a:
      iVar3 = iVar3 + 1;
      FUN_419036d0(iVar5,iVar3);
      iVar2 = QWidget::isEnabled();
      if (iVar2 != 0) goto QToolBox_setCurrentIndex;
      if (param_1 < 1) goto LAB_41903842;
    }
    else if (iVar3 < iVar4) goto LAB_4190385a;
    param_1 = param_1 + -1;
    FUN_419036d0(iVar5,param_1);
    iVar2 = QWidget::isEnabled();
    if (iVar2 != 0) {
QToolBox_setCurrentIndex:
      setCurrentIndex((int)this);
      return;
    }
  } while( true );
}
