// 功能：从设备列表模型删除行区间：beginRemoveRows 后循环 takeAt 取出并删除 DeviceListItemData，endRemoveRows。
// 名称：RemoveRows
// 地址：0x1531cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::RemoveRows(int, int) */

DeviceListItemData * __thiscall
DeviceListModel::RemoveRows(DeviceListModel *this,int param_1,int param_2)

{
  int iVar1;
  QDebug *pQVar2;
  DeviceListItemData *this_00;
  QDebug aQStack_50 [4];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_4c = 0xffffffff;
  uStack_48 = 0xffffffff;
  uStack_44 = 0;
  uStack_40 = 0;
  QAbstractItemModel::beginRemoveRows((QModelIndex *)this,(int)&local_4c,param_1);
  if (-1 < param_1) {
    iVar1 = QList<DeviceListItemData*>::size((QList<DeviceListItemData*> *)(this + 8));
    if ((((param_1 < iVar1) && (-1 < param_2)) && (param_2 < iVar1)) && (param_1 <= param_2)) {
      local_3c = 1;
      uStack_38 = 0x73;
      local_34 = "../Menu/MenuSet/connection/../../UiCommon/DeviceListView.h";
      local_30 = "DeviceListItemData* DeviceListModel::RemoveRows(int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_50,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RemoveRows");
      QDebug::operator<<(pQVar2,0x73);
      this_00 = (DeviceListItemData *)0x0;
      QDebug::~QDebug(aQStack_50);
      for (iVar1 = (param_2 - param_1) + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
        this_00 = (DeviceListItemData *)
                  QList<DeviceListItemData*>::takeAt
                            ((QList<DeviceListItemData*> *)(this + 8),param_1);
        local_3c = 1;
        uStack_38 = 0x76;
        local_34 = "../Menu/MenuSet/connection/../../UiCommon/DeviceListView.h";
        local_30 = "DeviceListItemData* DeviceListModel::RemoveRows(int, int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<(aQStack_50,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        QTextStream::operator<<(*(QTextStream **)pQVar2,this_00);
        pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RemoveRows");
        QDebug::operator<<(pQVar2,0x76);
        QDebug::~QDebug(aQStack_50);
        if (this_00 != (DeviceListItemData *)0x0) {
          DeviceListItemData::~DeviceListItemData(this_00);
          operator_delete(this_00,0x2c);
        }
      }
      goto LAB_001532f6;
    }
  }
  this_00 = (DeviceListItemData *)0x0;
LAB_001532f6:
  QAbstractItemModel::endRemoveRows();
  return this_00;
}
