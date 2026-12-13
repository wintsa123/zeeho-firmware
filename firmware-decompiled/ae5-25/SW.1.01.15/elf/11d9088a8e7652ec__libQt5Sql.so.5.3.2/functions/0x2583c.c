// 功能：QSqlQueryModel：设置 Query。
// 名称：setQuery
// 地址：0x2583c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::setQuery(QSqlQuery const&) */

void __thiscall QSqlQueryModel::setQuery(QSqlQueryModel *this,QSqlQuery *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  QSqlError *this_00;
  QSqlQuery *this_01;
  int iVar5;
  QSqlRecord *this_02;
  int iVar6;
  QSqlRecord aQStack_48 [4];
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar5 = *(int *)(this + 4);
  this_02 = (QSqlRecord *)(iVar5 + 0x7c);
  beginResetModel(this);
  QSqlQuery::record();
  iVar1 = QSqlRecord::operator==(aQStack_48,this_02);
  iVar6 = *(int *)(iVar5 + 0x8c);
  iVar2 = QSqlRecord::count(aQStack_48);
  if ((iVar2 != iVar6) || (iVar1 == 0)) {
    uVar3 = QSqlRecord::count(aQStack_48);
    FUN_00025814(iVar5,uVar3);
  }
  this_00 = (QSqlError *)(iVar5 + 0x5c);
  *(undefined4 *)(iVar5 + 0x6c) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x70) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x74) = 0;
  *(undefined4 *)(iVar5 + 0x78) = 0;
  local_44 = &QArrayData::shared_null;
  local_40 = &QArrayData::shared_null;
  local_3c = &QArrayData::shared_null;
  QSqlError::QSqlError((QSqlError *)&local_38,&local_44,&local_40,0,&local_3c);
  QSqlError::operator=(this_00,(QSqlError *)&local_38);
  QSqlError::~QSqlError((QSqlError *)&local_38);
  FUN_0001f4a6(&local_3c);
  FUN_0001f4a6(&local_40);
  FUN_0001f4a6(&local_44);
  this_01 = (QSqlQuery *)(iVar5 + 0x58);
  QSqlQuery::operator=(this_01,param_1);
  QSqlRecord::operator=(this_02,aQStack_48);
  *(byte *)(iVar5 + 0x80) = *(byte *)(iVar5 + 0x80) | 1;
  iVar1 = QSqlQuery::isForwardOnly();
  if (iVar1 == 0) {
    iVar1 = QSqlQuery::isActive(param_1);
    if (iVar1 != 0) {
      piVar4 = (int *)QSqlQuery::driver(param_1);
      iVar1 = (**(code **)(*piVar4 + 0x5c))(piVar4,1);
      if ((iVar1 == 0) || (iVar1 = QSqlQuery::size(this_01), iVar1 < 1)) {
        iVar1 = QSqlRecord::count(this_02);
        *(undefined4 *)(iVar5 + 0x6c) = 0xffffffff;
        *(undefined4 *)(iVar5 + 0x74) = 0;
        *(QSqlQueryModel **)(iVar5 + 0x78) = this;
        *(int *)(iVar5 + 0x70) = iVar1 + -1;
        *(byte *)(iVar5 + 0x80) = *(byte *)(iVar5 + 0x80) & 0xfe;
      }
      else {
        iVar1 = QSqlQuery::size(this_01);
        iVar2 = QSqlRecord::count(this_02);
        *(int *)(iVar5 + 0x6c) = iVar1 + -1;
        *(undefined4 *)(iVar5 + 0x74) = 0;
        *(QSqlQueryModel **)(iVar5 + 0x78) = this;
        *(int *)(iVar5 + 0x70) = iVar2 + -1;
      }
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      local_30 = 0;
      uStack_2c = 0;
      (**(code **)(*(int *)this + 0x90))(this,(QSqlError *)&local_38);
      endResetModel(this);
      (**(code **)(*(int *)this + 0xbc))(this);
      goto LAB_00025960;
    }
    QSqlQuery::lastError((QSqlQuery *)&local_38);
    QSqlError::operator=(this_00,(QSqlError *)&local_38);
    QSqlError::~QSqlError((QSqlError *)&local_38);
  }
  else {
    local_40 = (undefined4 *)
               QString::fromLatin1_helper
                         ("Forward-only queries cannot be used in a data model",0x33);
    local_44 = &QArrayData::shared_null;
    local_3c = &QArrayData::shared_null;
    QSqlError::QSqlError((QSqlError *)&local_38,&local_40,&local_44,1,&local_3c);
    QSqlError::operator=(this_00,(QSqlError *)&local_38);
    QSqlError::~QSqlError((QSqlError *)&local_38);
    FUN_0001f4a6(&local_3c);
    FUN_0001f4a6(&local_44);
    FUN_0001f4a6(&local_40);
  }
  endResetModel(this);
LAB_00025960:
  QSqlRecord::~QSqlRecord(aQStack_48);
  return;
}
