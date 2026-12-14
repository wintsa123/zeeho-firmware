// 功能：实现 grabGesture：处理相关业务逻辑；调用 QWidget::grabGesture、FUN_418748ac、QMapDataBase::createNode、FUN_4186f200，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：grabGesture
// 地址：0x41883f2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::grabGesture(Qt::GestureType, QFlags<Qt::GestureFlag>) */

void __thiscall QWidget::grabGesture(QWidget *this,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(this + 4);
  FUN_418748ac(iVar3 + 0xe8);
  iVar1 = *(int *)(iVar3 + 0xe8);
  iVar3 = 0;
  iVar2 = iVar1 + 8;
  iVar4 = *(int *)(iVar1 + 0xc);
  while (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < param_2) {
      iVar5 = *(int *)(iVar4 + 8);
    }
    else {
      iVar5 = *(int *)(iVar4 + 4);
      iVar3 = iVar4;
    }
    iVar2 = iVar4;
    iVar4 = iVar5;
  }
  if ((iVar3 == 0) || (param_2 < *(uint *)(iVar3 + 0xc))) {
    iVar3 = QMapDataBase::createNode(iVar1,0x14,(QMapNodeBase *)0x4,SUB41(iVar2,0));
    *(uint *)(iVar3 + 0xc) = param_2;
    *(undefined4 *)(iVar3 + 0x10) = param_3;
  }
  else {
    *(undefined4 *)(iVar3 + 0x10) = param_3;
  }
  FUN_4186f200();
  return;
}
