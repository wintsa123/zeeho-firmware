// 功能：SmartPhoneListView：初始化 模型。
// 名称：initModel
// 地址：0xa2f48
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::initModel() */

void __thiscall SmartPhoneListView::initModel(SmartPhoneListView *this)

{
  int iVar1;
  QStandardItemModel *this_00;
  undefined4 local_3c;
  undefined4 uStack_38;
  QDebug aQStack_34 [8];
  int local_2c;
  int local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int **)(this + 0x1c) == (int *)0x0) {
    local_2c = 1;
    local_28 = 0x269;
    local_24 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
    local_20 = "void SmartPhoneListView::initModel()";
    local_1c = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_34,"spApMgr is NULL.");
    QDebug::~QDebug(aQStack_34);
  }
  else {
    (**(code **)(**(int **)(this + 0x1c) + 0x34))(aQStack_34);
    QMapIterator<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::
    QMapIterator((QMapIterator<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
                  *)&local_2c,(QMap *)aQStack_34);
    QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::~QMap
              ((QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *)
               aQStack_34);
    this_00 = operator_new(8);
    QStandardItemModel::QStandardItemModel(this_00,(QObject *)0x0);
    *(QStandardItemModel **)(this + 0x18) = this_00;
    local_3c = 0;
    uStack_38 = 0;
    while (iVar1 = local_28, local_28 != local_2c + 8) {
      local_28 = QMapNodeBase::nextNode();
      local_24 = (char *)iVar1;
      QSharedPointer<SmartPhoneManager::SPhoneInfo>::operator=
                ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_3c,
                 (QSharedPointer *)(iVar1 + 0x10));
      QSharedPointer<SmartPhoneManager::SPhoneInfo>::QSharedPointer
                ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)aQStack_34,
                 (QSharedPointer *)&local_3c);
      insertModel(this,aQStack_34);
      QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
                ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)aQStack_34);
    }
    QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
              ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_3c);
    QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::~QMap
              ((QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *)
               &local_2c);
  }
  return;
}
