// 功能：实现 headerData：处理相关业务逻辑；调用 QSqlQueryModel::headerData、FUN_00026110、FUN_0002608a、FUN_00025ec8、QVariant::~QVariant，操作全局量 LAB_00025ca0、LAB_00025c8e，根据条件分支处理，读写参数对象字段。
// 名称：headerData
// 地址：0x25be2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::headerData(int, Qt::Orientation, int) const */

QVariant *
QSqlQueryModel::headerData(QVariant *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *local_50;
  undefined4 local_4c;
  QVariant aQStack_48 [8];
  uint local_40;
  undefined4 *local_38 [5];

  if (param_4 != 1) goto LAB_00025ca0;
  iVar2 = *(int *)(param_2 + 4);
  iVar1 = *(int *)(iVar2 + 0x84);
  if (param_3 < *(uint *)(iVar1 + 4)) {
    FUN_00026110((QVariant *)local_38,iVar1 + *(int *)(iVar1 + 0xc) + param_3 * 4);
  }
  else {
    local_38[0] = &QHashData::shared_null;
  }
  FUN_0002608a(aQStack_48,(QVariant *)local_38,&param_5);
  FUN_00025ec8((QVariant *)local_38);
  if (param_5 == 0) {
    if ((local_40 & 0x3fffffff) == 0) {
      iVar1 = *(int *)(iVar2 + 0x84);
      if (param_3 < *(uint *)(iVar1 + 4)) {
        FUN_00026110(&local_50,iVar1 + *(int *)(iVar1 + 0xc) + param_3 * 4);
      }
      else {
        local_50 = &QHashData::shared_null;
      }
      local_4c = 2;
      FUN_0002608a((QVariant *)local_38,&local_50,&local_4c);
      QVariant::operator=(aQStack_48,(QVariant *)local_38);
      QVariant::~QVariant((QVariant *)local_38);
      FUN_00025ec8(&local_50);
      goto LAB_00025c8e;
    }
  }
  else {
LAB_00025c8e:
    if ((local_40 & 0x3fffffff) == 0) {
      if (param_5 == 0) {
        iVar1 = QSqlRecord::count((QSqlRecord *)(iVar2 + 0x7c));
        if (((int)param_3 < iVar1) && (iVar1 = FUN_000251c0(iVar2,param_3), iVar1 != -1)) {
          QSqlRecord::fieldName((QSqlRecord *)local_38,iVar2 + 0x7c);
          QVariant::QVariant(param_1,(QString *)local_38);
          FUN_0001f4a6((QVariant *)local_38);
          goto LAB_00025c38;
        }
      }
      QVariant::~QVariant(aQStack_48);
LAB_00025ca0:
      QAbstractItemModel::headerData(param_1,param_2,param_3,param_4,param_5);
      return param_1;
    }
  }
  FUN_00025d52(param_1,aQStack_48);
LAB_00025c38:
  QVariant::~QVariant(aQStack_48);
  return param_1;
}
