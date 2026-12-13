// 功能：QDialogButtonBox：移除 Button。
// 名称：removeButton
// 地址：0x418d40b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::removeButton(QAbstractButton*) */

void __thiscall QDialogButtonBox::removeButton(QDialogButtonBox *this,QAbstractButton *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  bool bVar9;
  int local_2c [2];

  if (param_1 != (QAbstractButton *)0x0) {
    iVar5 = *(int *)(this + 4);
    piVar7 = (int *)(iVar5 + 0x124);
    local_2c[0] = QMetaObject::cast((QObject *)&QPushButton::staticMetaObject);
    if ((local_2c[0] != 0) && (*(int *)(*(int *)(iVar5 + 0x124) + 0xc) != 0)) {
      FUN_418d46f8(piVar7);
      piVar1 = (int *)FUN_418d4748(piVar7,local_2c,0);
      if (*piVar1 != *(int *)(iVar5 + 0x124)) {
        do {
          pvVar8 = *(void **)*piVar1;
          if (pvVar8 == *(void **)(iVar5 + 0x124)) {
            bVar9 = false;
          }
          else {
            bVar9 = *(int *)((int)pvVar8 + 8) == ((undefined4 *)*piVar1)[2];
          }
          QHashData::freeNode(*(void **)(iVar5 + 0x124));
          *piVar1 = (int)pvVar8;
          iVar2 = *(int *)(iVar5 + 0x124);
          iVar3 = *(int *)(iVar2 + 0xc) + -1;
          *(int *)(iVar2 + 0xc) = iVar3;
        } while (bVar9);
        if ((iVar3 <= *(int *)(iVar2 + 0x18) >> 3) &&
           (*(short *)(iVar2 + 0x14) < *(short *)(iVar2 + 0x16))) {
          QHashData::rehash(iVar2);
        }
      }
    }
    piVar1 = (int *)(iVar5 + 0x100);
    do {
      piVar6 = piVar1 + 1;
      iVar3 = *piVar1;
      puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
      for (iVar2 = 0; iVar2 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8); iVar2 = iVar2 + 1) {
        if ((QAbstractButton *)*puVar4 == param_1) {
          FUN_418d4844(piVar1);
          if (*(char *)(iVar5 + 0x134) == '\0') {
            QObject::disconnect((QObject *)param_1,"2clicked()",(QObject *)this,
                                "1_q_handleButtonClicked()");
            QObject::disconnect((QObject *)param_1,"2destroyed()",(QObject *)this,
                                "1_q_handleButtonDestroyed()");
          }
          break;
        }
        puVar4 = puVar4 + 1;
      }
      piVar1 = piVar6;
    } while (piVar7 != piVar6);
    if (*(char *)(iVar5 + 0x134) == '\0') {
      QWidget::setParent((QWidget *)param_1,(QWidget *)0x0);
    }
  }
  return;
}
