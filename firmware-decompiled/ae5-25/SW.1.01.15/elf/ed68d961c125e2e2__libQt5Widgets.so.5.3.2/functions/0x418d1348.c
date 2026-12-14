// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c1466、FUN_418d0d2c、QLineEdit::hasSelectedText、FUN_418d101c、QLineEdit::selectionStart，操作全局量 LAB_418d14c2、LAB_418d1444，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d1348
// 地址：0x418d1348
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d1348(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  QLineEdit *this;
  int local_30;
  int local_2c [2];

  if ((int)((uint)*(byte *)(param_1 + 0x65) << 0x1c) < 0) {
    return;
  }
  iVar2 = FUN_418c1466();
  if (iVar2 != 0) {
    return;
  }
  (**(code **)(*param_1 + 0x40))(&local_30,param_1);
  FUN_418d0d2c(param_1,param_1 + 0x44,&local_30);
  bVar1 = QLineEdit::hasSelectedText((QLineEdit *)param_1[0x40]);
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) | 8;
  bVar1 = bVar1 ^ 1;
  iVar2 = FUN_418d101c(param_1,param_3);
  if (((iVar2 == -1) && (param_2 <= param_3)) && (0 < param_3)) {
    iVar2 = FUN_418d101c(param_1,param_3 + -1);
  }
  iVar3 = QLineEdit::selectionStart((QLineEdit *)param_1[0x40]);
  iVar4 = FUN_418d101c(param_1,iVar3);
  if (iVar4 == -1) {
    if (iVar2 == -1) goto LAB_418d14c2;
LAB_418d1444:
    iVar3 = param_3;
    if (bVar1 != 0) {
LAB_418d142a:
      if (param_1[0x71] != iVar2) {
        (**(code **)(*param_1 + 0x24))(param_1,0);
      }
    }
LAB_418d144c:
    if (iVar3 != -1) {
      iVar4 = QLineEdit::hasSelectedText((QLineEdit *)param_1[0x40]);
      if (iVar4 == 0) {
        this = (QLineEdit *)param_1[0x40];
        if (param_2 < param_3) {
          (**(code **)(*param_1 + 0x40))(local_2c,param_1);
          QLineEdit::setCursorPosition
                    (this,*(int *)(local_2c[0] + 4) - (*(int *)(local_30 + 4) - iVar3));
          FUN_4186e0ca(local_2c);
        }
        else {
          QLineEdit::setCursorPosition(this,iVar3);
        }
      }
      goto LAB_418d145a;
    }
  }
  else {
    iVar5 = QDateTimeParser::sectionSize((int)(param_1 + 0x70));
    if (iVar2 != -1) goto LAB_418d1444;
    if ((iVar5 < 1) || (iVar2 = QDateTimeParser::sectionPos((int)(param_1 + 0x70)), iVar3 != iVar2))
    {
LAB_418d14c2:
      iVar2 = FUN_418d1230(param_1,param_3,param_2 <= param_3);
      iVar3 = QDateTimeParser::sectionPos((int)(param_1 + 0x70));
      if (param_3 < param_2) {
        uVar6 = QDateTimeParser::sectionSize((int)(param_1 + 0x70));
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
      }
      else {
        uVar6 = 0;
      }
      iVar3 = iVar3 + uVar6;
      if (bVar1 != 0) {
        QLineEdit::setCursorPosition((QLineEdit *)param_1[0x40],iVar3);
        goto LAB_418d142a;
      }
      goto LAB_418d144c;
    }
    QLineEdit::selectedText();
    iVar2 = *(int *)(local_2c[0] + 4);
    FUN_4186e0ca(local_2c);
    if (iVar5 != iVar2) goto LAB_418d14c2;
    iVar2 = iVar4;
    if (bVar1 != 0) {
      FUN_418d0e32(param_1,iVar4,1);
      iVar3 = -1;
      goto LAB_418d142a;
    }
  }
  FUN_418d0e32(param_1,iVar2,1);
LAB_418d145a:
  param_1[0x71] = iVar2;
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xf7;
  FUN_4186e0ca(&local_30);
  return;
}
