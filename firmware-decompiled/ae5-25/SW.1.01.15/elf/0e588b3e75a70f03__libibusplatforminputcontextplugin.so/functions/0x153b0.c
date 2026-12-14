// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusArgument::beginMap、QDBusArgument::atEnd、QDBusArgument::beginMapEntry、QDBusArgument::endMapEntry、FUN_00015704，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000153b0
// 地址：0x153b0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_000153b0(int param_1,QDBusArgument *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  QDBusArgument *this;
  undefined4 *local_50;
  int local_4c;
  int local_48 [2];
  undefined4 local_40;
  QDBusArgument aQStack_38 [20];

  QDBusArgument::operator>>(param_2,(QString *)(param_1 + 4));
  QDBusArgument::beginMap();
  while (iVar1 = QDBusArgument::atEnd(), iVar1 == 0) {
    QDBusArgument::beginMapEntry();
    local_50 = &QArrayData::shared_null;
    iVar4 = param_1 + 8;
    local_40 = 0x80000000;
    local_48[0] = iVar1;
    QDBusArgument::operator>>(param_2,(QString *)&local_50);
    QDBusArgument::operator>>(param_2,(QDBusVariant *)local_48);
    QDBusArgument::endMapEntry();
    FUN_00015704(iVar4);
    piVar2 = (int *)FUN_000157ac(iVar4,(QString *)&local_50,(QDBusArgument *)&local_4c);
    iVar1 = *piVar2;
    if (iVar1 == *(int *)(param_1 + 8)) {
      if (*(int *)(iVar1 + 0x18) <= *(int *)(iVar1 + 0xc)) {
        QHashData::rehash(iVar1);
        piVar2 = (int *)FUN_000157ac(iVar4,(QString *)&local_50,(QDBusArgument *)&local_4c);
      }
      iVar1 = local_4c;
      QDBusArgument::QDBusArgument(aQStack_38);
      piVar3 = (int *)QHashData::allocateNode(*(int *)(param_1 + 8));
      *piVar3 = *piVar2;
      piVar3[1] = iVar1;
      piVar3[2] = (int)local_50;
      FUN_00014640();
      this = (QDBusArgument *)(piVar3 + 3);
      QDBusArgument::QDBusArgument(this,aQStack_38);
      *piVar2 = (int)piVar3;
      *(int *)(*(int *)(param_1 + 8) + 0xc) = *(int *)(*(int *)(param_1 + 8) + 0xc) + 1;
      QDBusArgument::~QDBusArgument(aQStack_38);
    }
    else {
      this = (QDBusArgument *)(iVar1 + 0xc);
    }
    QVariant::QVariant((QVariant *)aQStack_38,(QVariant *)local_48);
    FUN_00014e74((QDBusArgument *)&local_4c,aQStack_38);
    QDBusArgument::operator=(this,(QDBusArgument *)&local_4c);
    QDBusArgument::~QDBusArgument((QDBusArgument *)&local_4c);
    QVariant::~QVariant((QVariant *)aQStack_38);
    QVariant::~QVariant((QVariant *)local_48);
    FUN_000147b4((QString *)&local_50);
  }
  QDBusArgument::endMap();
  return;
}
