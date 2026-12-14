// 功能：实现 insertSeparator：设置、写入或发送数据；调用 QComboBox::insertSeparator、count、QIcon::QIcon、insertItem、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：insertSeparator
// 地址：0x418cbbcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::insertSeparator(int) */

void __thiscall QComboBox::insertSeparator(QComboBox *this,int param_1)

{
  uint uVar1;
  QModelIndex *pQVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  QIcon aQStack_38 [4];
  undefined4 *local_34;
  undefined4 local_30 [2];
  undefined4 local_28;

  iVar5 = *(int *)(this + 4);
  uVar1 = count(this);
  if ((int)uVar1 <= param_1) {
    param_1 = uVar1;
  }
  uVar1 = param_1 & ~(param_1 >> 0x1f);
  if ((int)uVar1 < *(int *)(iVar5 + 0x128)) {
    QIcon::QIcon(aQStack_38);
    local_30[0] = 0;
    local_34 = &QArrayData::shared_null;
    local_28 = 0x80000000;
    insertItem(this,uVar1,aQStack_38,(QString *)&local_34,(QVariant *)local_30);
    ::QVariant::~QVariant((QVariant *)local_30);
    FUN_4186e0ca((QString *)&local_34);
    QIcon::~QIcon(aQStack_38);
    piVar3 = *(int **)(iVar5 + 0x100);
    pcVar4 = *(code **)(*piVar3 + 0x30);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar5 + 0x160));
    (*pcVar4)((QVariant *)local_30,piVar3,uVar1,0,pQVar2);
    FUN_418cd98c(piVar3,(QVariant *)local_30);
  }
  return;
}
