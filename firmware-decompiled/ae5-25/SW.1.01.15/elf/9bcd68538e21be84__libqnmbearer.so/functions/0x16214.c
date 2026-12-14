// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001310c、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00015fb0、QDBusArgument::beginMap，操作全局量 DAT_0002a2ec、LAB_00015dba_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016214
// 地址：0x16214
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QDBusArgument * FUN_00016214(QDBusArgument *param_1,int *param_2)

{
  int iVar1;
  QDBusArgument *this;
  int iVar2;
  QVariant aQStack_30 [20];

  iVar1 = DAT_0002a2ec;
  FUN_0001310c();
  if (iVar1 == 0) {
    QMetaObject::normalizedType((char *)aQStack_30);
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_30,FUN_00015dbe + 1,FUN_00015dec + 1,&LAB_00015dba_1,FUN_00015dd4 + 1
                       ,0x10,0x103,0);
    FUN_00015fb0(aQStack_30);
    FUN_0001310c();
    DAT_0002a2ec = iVar1;
  }
  QDBusArgument::beginMap((int)param_1,10);
  iVar1 = *param_2;
  if (*(int *)(iVar1 + 0xc) == 0) {
    iVar2 = iVar1 + 8;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x14);
  }
  while (iVar1 + 8 != iVar2) {
    QDBusArgument::beginMapEntry();
    this = (QDBusArgument *)QDBusArgument::operator<<(param_1,(QString *)(iVar2 + 0xc));
    QVariant::QVariant(aQStack_30,(QVariant *)(iVar2 + 0x10));
    QDBusArgument::operator<<(this,(QDBusVariant *)aQStack_30);
    QVariant::~QVariant(aQStack_30);
    QDBusArgument::endMapEntry();
    iVar2 = QMapNodeBase::nextNode();
  }
  QDBusArgument::endMap();
  return param_1;
}
