// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：RightOperator
// 地址：0x1691b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::RightOperator(QSharedPointer<OperatorWidget>) */

void BtFindDevice::RightOperator(BtFindDevice *param_1)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 *puVar4;
  BtFindDevice *__s1;
  QModelIndex *pQVar5;
  undefined4 *puVar6;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined4 *local_4c [4];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_5c = 0;
  local_58 = 0;
  iVar1 = memcmp(param_1 + 0xc2,&local_5c,6);
  if (iVar1 == 0) {
    QAbstractItemView::currentIndex();
    if ((local_3c[0] != -1) &&
       (iVar1 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),local_3c[0]),
       iVar1 != 0)) {
      __s1 = param_1 + 0xbc;
      puVar6 = *(undefined4 **)(iVar1 + 0x28);
      iVar2 = memcmp(__s1,&local_5c,6);
      if (iVar2 != 0) {
        ConnectBTPhone(param_1,'\0',__s1);
      }
      local_54 = puVar6[2];
      local_50 = *(undefined2 *)(puVar6 + 3);
      iVar2 = memcmp(__s1,puVar6 + 2,6);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined2 *)(param_1 + 0xc0) = 0;
      }
      else {
        local_3c[0] = 1;
        local_3c[1] = 0x53;
        local_34 = "../Menu/MenuSet/connection/btfinddevice.cpp";
        local_30 = "virtual void BtFindDevice::RightOperator(QSharedPointer<OperatorWidget>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<((QDebug *)local_4c,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"BtFindDevice");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,0x53);
        QDebug::~QDebug((QDebug *)local_4c);
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined2 *)(param_1 + 0xc0) = 0;
        *(undefined4 *)(param_1 + 0xc2) = local_54;
        *(undefined2 *)(param_1 + 0xc6) = local_50;
        *puVar6 = 1;
        *(undefined1 *)(iVar1 + 0x10) = 1;
        pQVar5 = *(QModelIndex **)(param_1 + 0xa0);
        QAbstractItemView::currentIndex();
        QAbstractItemView::currentIndex();
        QVector<int>::QVector((int)&local_60);
        QAbstractItemModel::dataChanged(pQVar5,(QModelIndex *)local_4c,(QVector *)local_3c);
        QVector<int>::~QVector((QVector<int> *)&local_60);
        ConnectBTPhone(param_1,'\x01',(_BTAddr *)&local_54);
        QTimer::start(*(int *)(param_1 + 0xdc));
        QList<_BTAddr>::begin();
        while( true ) {
          QList<_BTAddr>::detach((QList<_BTAddr> *)(param_1 + 0xb8));
          puVar6 = local_60;
          if (local_60 ==
              (undefined4 *)
              (*(int *)(param_1 + 0xb8) + 0x10 + *(int *)(*(int *)(param_1 + 0xb8) + 0xc) * 4))
          break;
          puVar4 = local_60 + 1;
          iVar1 = memcmp((void *)*local_60,&local_54,6);
          local_60 = puVar4;
          if (iVar1 == 0) {
            local_4c[0] = puVar6;
            QList<_BTAddr>::erase
                      ((QVector *)local_3c,(QList<_BTAddr> *)(param_1 + 0xb8),(QDebug *)local_4c);
          }
        }
      }
    }
  }
  return;
}
