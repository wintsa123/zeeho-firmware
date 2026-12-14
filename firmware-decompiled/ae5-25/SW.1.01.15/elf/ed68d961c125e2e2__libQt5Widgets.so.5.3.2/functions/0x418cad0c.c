// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd89c、FUN_418cd85a、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874、QPersistentModelIndex::QPersistentModelIndex，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cad0c
// 地址：0x418cad0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cad0c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  QModelIndex *pQVar2;
  undefined4 uVar3;
  QWidget *this;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  QString aQStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38 [5];

  this = *(QWidget **)(param_1 + 4);
  iVar6 = *(int *)(param_1 + 300);
  local_48 = 0xffffffff;
  uStack_44 = 0xffffffff;
  uStack_40 = 0;
  uStack_3c = 0;
  if (iVar6 != param_2[1]) {
    piVar4 = *(int **)(param_1 + 0x100);
    uVar3 = *param_2;
    pcVar5 = *(code **)(*piVar4 + 0x30);
    FUN_418cd89c(local_38,param_2);
    (*pcVar5)(&local_60,piVar4,uVar3,iVar6,local_38);
    local_48 = local_60;
    uStack_44 = uStack_5c;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
  }
  iVar6 = FUN_418cd85a((QModelIndex *)&local_48);
  if (iVar6 == 0) {
    local_48 = *param_2;
    uStack_44 = param_2[1];
    uStack_40 = param_2[2];
    uStack_3c = param_2[3];
  }
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x15c));
  bVar1 = FUN_418cd874((QModelIndex *)&local_48,pQVar2);
  if ((bVar1 ^ 1) != 0) {
    QPersistentModelIndex::QPersistentModelIndex
              ((QPersistentModelIndex *)local_38,(QModelIndex *)&local_48);
    uVar3 = *(undefined4 *)(param_1 + 0x15c);
    *(undefined4 *)(param_1 + 0x15c) = local_38[0];
    local_38[0] = uVar3;
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)local_38);
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    FUN_418c9ea8(aQStack_4c,param_1,(QModelIndex *)&local_48);
    QLineEdit::text();
    iVar6 = operator==((QString *)local_38,aQStack_4c);
    FUN_4186e0ca((QString *)local_38);
    if (iVar6 == 0) {
      QLineEdit::setText(*(QLineEdit **)(param_1 + 0x104),aQStack_4c);
    }
    FUN_418caa5e(param_1);
    FUN_4186e0ca(aQStack_4c);
  }
  if ((bVar1 ^ 1) != 0) {
    QWidget::update(this);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x15c));
    FUN_418c9f6c(param_1,pQVar2);
  }
  return;
}
