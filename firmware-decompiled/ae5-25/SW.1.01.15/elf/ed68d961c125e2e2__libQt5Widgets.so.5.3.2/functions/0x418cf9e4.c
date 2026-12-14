// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c1466、FUN_4186dff2、FUN_4186e0ca、QLineEdit::selectedText、FUN_418c3812，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cf9e4
// 地址：0x418cf9e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cf9e4(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_30;
  int local_2c;
  int local_28 [3];

  iVar1 = FUN_418c1466();
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x28))(&local_30,param_1,param_1 + 0x44);
  }
  else {
    local_30 = param_1[0x43];
    FUN_4186dff2();
  }
  (**(code **)(*param_1 + 0x40))((QString *)local_28,param_1);
  iVar1 = operator==((QString *)&local_30,(QString *)local_28);
  FUN_4186e0ca((QString *)local_28);
  if (iVar1 == 0) {
    QLineEdit::selectedText();
    iVar3 = *(int *)(local_28[0] + 4);
    FUN_4186e0ca((QString *)local_28);
    FUN_418c3812((QString *)local_28,param_1[0x40]);
    QLineEdit::setText((QLineEdit *)param_1[0x40],(QString *)&local_30);
    iVar1 = FUN_418c1466(param_1);
    if (iVar1 == 0) {
      uVar2 = QDateTimeParser::sectionPos((int)(param_1 + 0x70));
      (**(code **)(*param_1 + 0x40))(&local_2c,param_1);
      if ((int)*(uint *)(local_2c + 4) <= (int)uVar2) {
        uVar2 = *(uint *)(local_2c + 4);
      }
      FUN_4186e0ca(&local_2c);
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      if (iVar3 < 1) {
        QLineEdit::setCursorPosition((QLineEdit *)param_1[0x40],uVar2);
      }
      else {
        QLineEdit::setSelection((QLineEdit *)param_1[0x40],uVar2,iVar3);
      }
    }
    FUN_418c382c((QString *)local_28);
  }
  FUN_4186e0ca(&local_30);
  return;
}
