// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPersistentModelIndex::QPersistentModelIndex、FUN_41929a78、FUN_41929d4e、QHashData::willGrow、QHashData::allocateNode，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41927668
// 地址：0x41927668
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41927668(int param_1,QModelIndex *param_2,QObject *param_3,undefined1 param_4)

{
  int *piVar1;
  QHashData *this;
  int iVar2;
  int *piVar3;
  int iVar4;
  QObject *local_3c;
  QPersistentModelIndex aQStack_38 [4];
  int local_34;
  QObject *pQStack_30;
  undefined1 local_2c;

  iVar4 = param_1 + 0x1b8;
  local_3c = param_3;
  QPersistentModelIndex::QPersistentModelIndex(aQStack_38,param_2);
  FUN_41929a78(iVar4);
  piVar1 = (int *)FUN_41929d4e(iVar4,&local_3c,&local_34);
  this = (QHashData *)*piVar1;
  if (this == *(QHashData **)(param_1 + 0x1b8)) {
    iVar2 = QHashData::willGrow(this);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_41929d4e(iVar4,&local_3c,&local_34);
    }
    piVar3 = (int *)QHashData::allocateNode(*(int *)(param_1 + 0x1b8));
    *piVar3 = *piVar1;
    piVar3[1] = local_34;
    piVar3[2] = (int)local_3c;
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(piVar3 + 3),aQStack_38);
    iVar4 = *(int *)(param_1 + 0x1b8);
    *piVar1 = (int)piVar3;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  }
  else {
    QPersistentModelIndex::operator=((QPersistentModelIndex *)(this + 0xc),aQStack_38);
  }
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_38);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_38,param_2);
  pQStack_30 = local_3c;
  local_34 = 0;
  if (local_3c != (QObject *)0x0) {
    local_34 = QtSharedPointer::ExternalRefCountData::getAndRef(local_3c);
  }
  local_2c = param_4;
  FUN_41929e5c(param_1 + 0x1bc,aQStack_38,&local_34);
  FUN_4186e0e4(&local_34);
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_38);
  return;
}
