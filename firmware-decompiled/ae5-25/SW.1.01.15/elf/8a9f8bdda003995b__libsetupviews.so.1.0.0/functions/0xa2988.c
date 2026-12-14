// 功能：SmartPhoneListView::insertModel：接收 SmartPhoneInfo 共享指针，读取手机类型/状态/父类型/设备类型/连接类型/启用状态，查显示配置表；无映射时打印 No display info for type 错误；有映射时创建 QStandardItem 设置图标/文本并设置启用状态后 appendRow，同时对子信息和特殊 onoff 行做附加处理。
// 名称：insertModel
// 地址：0xa2988
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::insertModel(QSharedPointer<SmartPhoneManager::SPhoneInfo>) */

void __thiscall SmartPhoneListView::insertModel(SmartPhoneListView *this,int *param_2)

{
  bool bVar1;
  QStandardItem *pQVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  QDebug *pQVar8;
  code *pcVar9;
  int iVar10;
  int local_7c;
  int local_78;
  QDebug aQStack_74 [4];
  QDebug aQStack_70 [4];
  QDebug aQStack_6c [4];
  SPhoneType aSStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QDebug aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if (*param_2 != 0) {
    local_7c = SmartPhoneManager::SPhoneInfo::getSPhoneType(*param_2,0x100000);
    iVar7 = QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::contains
                      ((QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *)
                       (this + 0x20),(SPhoneType *)&local_7c);
    if (iVar7 == 0) {
      local_40 = 1;
      uStack_3c = 0x261;
      local_38 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
      local_34 =
      "void SmartPhoneListView::insertModel(QSharedPointer<SmartPhoneManager::SPhoneInfo>)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar8 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[Err]No display info for type:");
      QDebug::operator<<(pQVar8,local_7c);
      QDebug::~QDebug((QDebug *)&local_50);
    }
    else {
      QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::value(aSStack_68);
      pQVar2 = operator_new(8);
      QStandardItem::QStandardItem(pQVar2,aQStack_64);
      local_50 = 0x33e;
      uStack_4c = 100;
      QVariant::QVariant((QVariant *)&local_40,(QSize *)&local_50);
      QStandardItem::setData((QVariant *)pQVar2,(int)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
      QVariant::QVariant((QVariant *)&local_40,(QString *)aSStack_68);
      (*pcVar9)(pQVar2,(QVariant *)&local_40,0x102);
      QVariant::~QVariant((QVariant *)&local_40);
      pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
      QVariant::QVariant((QVariant *)&local_40,aQStack_60);
      (*pcVar9)(pQVar2,(QVariant *)&local_40,0x103);
      QVariant::~QVariant((QVariant *)&local_40);
      pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
      bVar1 = (bool)SmartPhoneManager::SPhoneInfo::getSPhoneState(*param_2,0x100000);
      QVariant::QVariant((QVariant *)&local_40,bVar1);
      (*pcVar9)(pQVar2,(QVariant *)&local_40,0x104);
      QVariant::~QVariant((QVariant *)&local_40);
      pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
      QVariant::QVariant((QVariant *)&local_40,local_7c);
      (*pcVar9)(pQVar2,(QVariant *)&local_40,0x106);
      QVariant::~QVariant((QVariant *)&local_40);
      pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
      iVar7 = SmartPhoneManager::SPhoneInfo::getSPhoneParentType(*param_2,0x100000);
      QVariant::QVariant((QVariant *)&local_40,iVar7);
      (*pcVar9)(pQVar2,(QVariant *)&local_40,0x107);
      QVariant::~QVariant((QVariant *)&local_40);
      pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
      uVar3 = SmartPhoneManager::SPhoneInfo::getSPhoneDeviceType(*param_2,0x100000);
      uVar4 = SmartPhoneManager::SPhoneInfo::getSPhoneConnectType(*param_2,0x100000);
      QVariant::QVariant((QVariant *)&local_40,uVar3 | uVar4);
      (*pcVar9)(pQVar2,(QVariant *)&local_40,0x105);
      QVariant::~QVariant((QVariant *)&local_40);
      SmartPhoneManager::SPhoneInfo::isEnable(*param_2,0x100000);
      QStandardItem::setEnabled(SUB41(pQVar2,0));
      local_40 = 1;
      uStack_3c = 0x249;
      local_38 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
      local_34 =
      "void SmartPhoneListView::insertModel(QSharedPointer<SmartPhoneManager::SPhoneInfo>)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar8 = (QDebug *)QDebug::operator<<(aQStack_70,(QString *)aSStack_68);
      pQVar8 = (QDebug *)QDebug::operator<<(pQVar8," state:");
      bVar1 = (bool)SmartPhoneManager::SPhoneInfo::getSPhoneState(*param_2,0x100000);
      pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,bVar1);
      pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"get:");
      QDebug::QDebug(aQStack_6c,pQVar8);
      (**(code **)(*(int *)pQVar2 + 8))((QSize *)&local_50,pQVar2,0x104);
      ::operator<<(aQStack_5c,aQStack_6c,(QSize *)&local_50);
      pQVar8 = (QDebug *)QDebug::operator<<(aQStack_5c," en:");
      bVar1 = (bool)QStandardItem::isEnabled();
      QDebug::operator<<(pQVar8,bVar1);
      QDebug::~QDebug(aQStack_5c);
      QVariant::~QVariant((QVariant *)&local_50);
      QDebug::~QDebug(aQStack_6c);
      QDebug::~QDebug(aQStack_70);
      QStandardItemModel::appendRow(*(QStandardItemModel **)(this + 0x18),pQVar2);
      SmartPhoneManager::SPhoneInfo::getSubInfo();
      for (iVar7 = 0; iVar7 < *(int *)(local_78 + 0xc) - *(int *)(local_78 + 8); iVar7 = iVar7 + 1)
      {
        QList<SmartPhoneManager::SPhoneType>::operator[]
                  ((QList<SmartPhoneManager::SPhoneType> *)&local_78,iVar7);
        QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::value
                  ((SPhoneType *)aQStack_5c);
        pQVar2 = operator_new(8);
        QStandardItem::QStandardItem(pQVar2,aQStack_58);
        local_50 = 0x33e;
        uStack_4c = 100;
        QVariant::QVariant((QVariant *)&local_40,(QSize *)&local_50);
        QStandardItem::setData((QVariant *)pQVar2,(int)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
        QVariant::QVariant((QVariant *)&local_40,(QString *)aQStack_5c);
        (*pcVar9)(pQVar2,(QVariant *)&local_40,0x102);
        QVariant::~QVariant((QVariant *)&local_40);
        pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
        QVariant::QVariant((QVariant *)&local_40,aQStack_54);
        (*pcVar9)(pQVar2,(QVariant *)&local_40,0x103);
        QVariant::~QVariant((QVariant *)&local_40);
        iVar10 = *param_2;
        pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
        puVar5 = (undefined4 *)
                 QList<SmartPhoneManager::SPhoneType>::operator[]
                           ((QList<SmartPhoneManager::SPhoneType> *)&local_78,iVar7);
        bVar1 = (bool)SmartPhoneManager::SPhoneInfo::getSPhoneState(iVar10,*puVar5);
        QVariant::QVariant((QVariant *)&local_40,bVar1);
        (*pcVar9)(pQVar2,(QVariant *)&local_40,0x104);
        QVariant::~QVariant((QVariant *)&local_40);
        pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
        piVar6 = (int *)QList<SmartPhoneManager::SPhoneType>::operator[]
                                  ((QList<SmartPhoneManager::SPhoneType> *)&local_78,iVar7);
        QVariant::QVariant((QVariant *)&local_40,*piVar6);
        (*pcVar9)(pQVar2,(QVariant *)&local_40,0x106);
        QVariant::~QVariant((QVariant *)&local_40);
        iVar10 = *param_2;
        pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
        puVar5 = (undefined4 *)
                 QList<SmartPhoneManager::SPhoneType>::operator[]
                           ((QList<SmartPhoneManager::SPhoneType> *)&local_78,iVar7);
        iVar10 = SmartPhoneManager::SPhoneInfo::getSPhoneParentType(iVar10,*puVar5);
        QVariant::QVariant((QVariant *)&local_40,iVar10);
        (*pcVar9)(pQVar2,(QVariant *)&local_40,0x107);
        QVariant::~QVariant((QVariant *)&local_40);
        iVar10 = *param_2;
        pcVar9 = *(code **)(*(int *)pQVar2 + 0xc);
        puVar5 = (undefined4 *)
                 QList<SmartPhoneManager::SPhoneType>::operator[]
                           ((QList<SmartPhoneManager::SPhoneType> *)&local_78,iVar7);
        uVar3 = SmartPhoneManager::SPhoneInfo::getSPhoneDeviceType(iVar10,*puVar5);
        iVar10 = *param_2;
        puVar5 = (undefined4 *)
                 QList<SmartPhoneManager::SPhoneType>::operator[]
                           ((QList<SmartPhoneManager::SPhoneType> *)&local_78,iVar7);
        uVar4 = SmartPhoneManager::SPhoneInfo::getSPhoneConnectType(iVar10,*puVar5);
        QVariant::QVariant((QVariant *)&local_40,uVar3 | uVar4);
        (*pcVar9)(pQVar2,(QVariant *)&local_40,0x105);
        QVariant::~QVariant((QVariant *)&local_40);
        iVar10 = *param_2;
        puVar5 = (undefined4 *)
                 QList<SmartPhoneManager::SPhoneType>::operator[]
                           ((QList<SmartPhoneManager::SPhoneType> *)&local_78,iVar7);
        SmartPhoneManager::SPhoneInfo::isEnable(iVar10,*puVar5);
        QStandardItem::setEnabled(SUB41(pQVar2,0));
        local_40 = 1;
        uStack_3c = 0x25d;
        local_38 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
        local_34 =
        "void SmartPhoneListView::insertModel(QSharedPointer<SmartPhoneManager::SPhoneInfo>)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar8 = (QDebug *)QDebug::operator<<(aQStack_74,(QString *)aQStack_5c);
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8," state:");
        iVar10 = *param_2;
        puVar5 = (undefined4 *)
                 QList<SmartPhoneManager::SPhoneType>::operator[]
                           ((QList<SmartPhoneManager::SPhoneType> *)&local_78,iVar7);
        bVar1 = (bool)SmartPhoneManager::SPhoneInfo::getSPhoneState(iVar10,*puVar5);
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,bVar1);
        pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"get:");
        QDebug::QDebug(aQStack_70,pQVar8);
        (**(code **)(*(int *)pQVar2 + 8))((QVariant *)&local_50,pQVar2,0x104);
        ::operator<<(aQStack_6c,aQStack_70,(QVariant *)&local_50);
        pQVar8 = (QDebug *)QDebug::operator<<(aQStack_6c," en:");
        bVar1 = (bool)QStandardItem::isEnabled();
        QDebug::operator<<(pQVar8,bVar1);
        QDebug::~QDebug(aQStack_6c);
        QVariant::~QVariant((QVariant *)&local_50);
        QDebug::~QDebug(aQStack_70);
        QDebug::~QDebug(aQStack_74);
        QStandardItemModel::appendRow(*(QStandardItemModel **)(this + 0x18),pQVar2);
        SmartPhoneDisp_t::~SmartPhoneDisp_t((SmartPhoneDisp_t *)aQStack_5c);
      }
      QList<SmartPhoneManager::SPhoneType>::~QList
                ((QList<SmartPhoneManager::SPhoneType> *)&local_78);
      SmartPhoneDisp_t::~SmartPhoneDisp_t((SmartPhoneDisp_t *)aSStack_68);
    }
  }
  return;
}
