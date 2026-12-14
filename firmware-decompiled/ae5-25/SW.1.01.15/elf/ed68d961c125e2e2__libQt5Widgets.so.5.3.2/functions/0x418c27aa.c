// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractSpinBox::editingFinished、QAbstractSpinBox::selectAll、FUN_4186dff2、QLineEdit::cursorPosition、FUN_418c2642，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418c27aa
// 地址：0x418c27aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c27aa(QAbstractSpinBox *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  QString *pQVar4;
  int *piVar5;
  undefined4 local_30;
  undefined4 local_2c;
  QVariant aQStack_28 [24];

  switch(param_2) {
  case 0:
    QAbstractSpinBox::editingFinished(param_1);
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x418c1138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1 + 0xd0))(param_1,1);
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x418c1144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1 + 0xd0))(param_1,0xffffffff);
    return;
  case 3:
    QAbstractSpinBox::selectAll();
    return;
  case 4:
                    /* WARNING: Could not recover jumptable at 0x418c27e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1 + 0xd4))();
    return;
  case 5:
    break;
  case 6:
                    /* WARNING: Could not recover jumptable at 0x418c2804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x30))
              (*(int **)(param_1 + 4),**(undefined4 **)(param_3 + 4),**(undefined4 **)(param_3 + 8))
    ;
    return;
  default:
    return;
  }
  pQVar4 = *(QString **)(param_3 + 4);
  piVar3 = *(int **)(param_1 + 4);
  if ((int)((uint)*(byte *)(piVar3 + 0x65) << 0x19) < 0) {
    piVar5 = (int *)piVar3[1];
    local_30 = *(undefined4 *)pQVar4;
    FUN_4186dff2();
    local_2c = QLineEdit::cursorPosition((QLineEdit *)piVar3[0x40]);
    iVar2 = (**(code **)(*piVar5 + 200))(piVar5,&local_30,&local_2c);
    if (iVar2 == 2) {
      (**(code **)(*piVar3 + 0x2c))(aQStack_28,piVar3,&local_30);
      bVar1 = operator==((QString *)&local_30,pQVar4);
      FUN_418c2642(piVar3,aQStack_28,0,bVar1 ^ 1);
      *(byte *)(piVar3 + 0x65) = *(byte *)(piVar3 + 0x65) & 0xfe;
      QVariant::~QVariant(aQStack_28);
    }
    else {
      *(byte *)(piVar3 + 0x65) = *(byte *)(piVar3 + 0x65) | 1;
    }
    FUN_4186e0ca(&local_30);
  }
  else {
    *(byte *)(piVar3 + 0x65) = *(byte *)(piVar3 + 0x65) | 1;
  }
  return;
}
