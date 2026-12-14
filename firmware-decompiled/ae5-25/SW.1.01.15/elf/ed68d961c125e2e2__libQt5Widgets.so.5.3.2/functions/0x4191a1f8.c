// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMessageBox::QMessageBox、FUN_4186dff2、QMetaObject::tr、FUN_4186e0ca、QMessageBox::addButton，根据条件分支处理，返回处理结果。
// 名称：FUN_4191a1f8
// 地址：0x4191a1f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191a1f8(undefined4 param_1)

{
  int iVar1;
  int extraout_r3;
  int *in_stack_00000000;
  int *in_stack_00000004;
  int *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_38;
  int iStack_34;
  QPushButton aQStack_30 [4];
  int local_2c;

  uVar3 = 0x103;
  uVar2 = 0;
  QMessageBox::QMessageBox((QMessageBox *)aQStack_30);
  local_38 = *in_stack_00000000;
  FUN_4186dff2();
  iVar1 = *(int *)(local_38 + 4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
    QMetaObject::tr((char *)&iStack_34,(char *)&QDialogButtonBox::staticMetaObject,0x419aeece);
    iVar1 = local_38;
    local_38 = iStack_34;
    iStack_34 = iVar1;
    FUN_4186e0ca(&iStack_34);
    iVar1 = extraout_r3;
  }
  QMessageBox::addButton((QMessageBox *)aQStack_30,&local_38,3,iVar1,uVar2,param_1,uVar3);
  if (*(int *)(*in_stack_00000004 + 4) != 0) {
    QMessageBox::addButton
              ((QMessageBox *)aQStack_30,in_stack_00000004,3,*(int *)(*in_stack_00000004 + 4),uVar2,
               param_1,uVar3);
  }
  if (*(int *)(*in_stack_00000008 + 4) != 0) {
    QMessageBox::addButton((QMessageBox *)aQStack_30,in_stack_00000008,3);
  }
  FUN_4191ac14(local_2c + 0x164,in_stack_0000000c);
  QMessageBox::setDefaultButton(aQStack_30);
  FUN_4191ac14(local_2c + 0x164,in_stack_00000010);
  QMessageBox::setEscapeButton((QAbstractButton *)aQStack_30);
  uVar2 = QDialog::exec((QDialog *)aQStack_30);
  FUN_4186e0ca(&local_38);
  QMessageBox::~QMessageBox((QMessageBox *)aQStack_30);
  return uVar2;
}
