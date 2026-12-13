// 功能：QDialogPrivate：设置 Default。
// 名称：setDefault
// 地址：0x4191848e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::setDefault(QPushButton*) */

void __thiscall QDialogPrivate::setDefault(QDialogPrivate *this,QPushButton *param_1)

{
  bool bVar1;
  int iVar2;
  QWidget *pQVar3;
  QPushButton *this_00;
  int iVar4;
  int iVar5;
  QWidget *this_01;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  iVar5 = *(int *)(this + 4);
  local_2c[0] = &QArrayData::shared_null;
  local_30 = &QListData::shared_null;
  qt_qFindChildren_helper(iVar5,local_2c,&QPushButton::staticMetaObject,&local_30,1);
  FUN_4186e0ca(local_2c);
  iVar4 = 0;
  bVar1 = false;
  while( true ) {
    if ((int)(local_30[3] - local_30[2]) <= iVar4) break;
    this_01 = (QWidget *)local_30[local_30[2] + iVar4 + 4];
    iVar2 = QWidget::window(this_01);
    if (iVar5 == iVar2) {
      pQVar3 = (QWidget *)FUN_4186e0fe(this + 0x100);
      if (this_01 == pQVar3) {
        bVar1 = true;
      }
      if (param_1 != (QPushButton *)this_01) {
        QPushButton::setDefault((QPushButton *)this_01,false);
      }
    }
    iVar4 = iVar4 + 1;
  }
  if (param_1 == (QPushButton *)0x0) {
    if (bVar1) {
      this_00 = (QPushButton *)FUN_4186e0fe(this + 0x100);
      QPushButton::setDefault(this_00,true);
      goto LAB_41918524;
    }
  }
  else if (bVar1) goto LAB_41918524;
  FUN_4186e10c(this + 0x100,param_1);
LAB_41918524:
  FUN_418d46e2(&local_30);
  return;
}
