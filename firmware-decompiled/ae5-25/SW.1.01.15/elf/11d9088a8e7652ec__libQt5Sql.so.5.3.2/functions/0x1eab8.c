// 功能：实现 boundValues：处理相关业务逻辑；调用 QSqlQuery::boundValues、QSqlResult::boundValues、FUN_0001f3f2、FUN_0001f492、QVariant::~QVariant，操作全局量 LAB_0001eb04，根据条件分支处理，包含循环遍历。
// 名称：boundValues
// 地址：0x1eab8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::boundValues() const */

void QSqlQuery::boundValues(void)

{
  int *in_r0;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QVariant *this;
  int *in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  QArrayData *local_40;
  undefined4 local_3c;
  undefined4 local_38 [2];
  undefined4 local_30;

  iVar6 = 0;
  *in_r0 = (int)&QMapDataBase::shared_null;
  uVar1 = QSqlResult::boundValues(*(QSqlResult **)(*in_r1 + 4));
  FUN_0001f3f2(&local_40,uVar1);
  do {
    if (*(int *)(local_40 + 4) <= iVar6) {
      iVar6 = FUN_0001f492();
      if (iVar6 == 0) {
        iVar4 = *(int *)(local_40 + 4);
        iVar6 = *(int *)(local_40 + 0xc);
        for (this = (QVariant *)(local_40 + iVar6);
            this != (QVariant *)(local_40 + iVar6 + iVar4 * 0x10); this = this + 0x10) {
          QVariant::~QVariant(this);
        }
        QArrayData::deallocate(local_40,0x10,8);
      }
      return;
    }
    QSqlResult::boundValueName((int)&local_3c);
    FUN_0001f5ca();
    if (*(int *)(*in_r0 + 0xc) == 0) {
LAB_0001eb04:
      iVar4 = 0;
      local_30 = 0x80000000;
      local_38[0] = 0;
      FUN_0001f5ca();
      iVar2 = *(int *)(*in_r0 + 0xc);
      iVar3 = *in_r0 + 8;
      while (iVar5 = iVar2, iVar5 != 0) {
        iVar2 = operator<((QString *)(iVar5 + 0xc),(QString *)&local_3c);
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar5 + 4);
          iVar4 = iVar5;
        }
        else {
          iVar2 = *(int *)(iVar5 + 8);
        }
        iVar3 = iVar5;
      }
      if ((iVar4 == 0) ||
         (iVar2 = operator<((QString *)&local_3c,(QString *)(iVar4 + 0xc)), iVar2 != 0)) {
        iVar4 = QMapDataBase::createNode(*in_r0,0x20,(QMapNodeBase *)0x8,SUB41(iVar3,0));
        *(undefined4 *)(iVar4 + 0xc) = local_3c;
        FUN_0001f3dc();
        QVariant::QVariant((QVariant *)(iVar4 + 0x10),(QVariant *)local_38);
      }
      else {
        QVariant::operator=((QVariant *)(iVar4 + 0x10),(QVariant *)local_38);
      }
      QVariant::~QVariant((QVariant *)local_38);
    }
    else {
      iVar4 = 0;
      iVar2 = *(int *)(*in_r0 + 0xc);
      do {
        iVar3 = operator<((QString *)(iVar2 + 0xc),(QString *)&local_3c);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar2 + 4);
          iVar4 = iVar2;
        }
        else {
          iVar3 = *(int *)(iVar2 + 8);
        }
        iVar2 = iVar3;
      } while (iVar3 != 0);
      if ((iVar4 == 0) ||
         (iVar2 = operator<((QString *)&local_3c,(QString *)(iVar4 + 0xc)), iVar2 != 0))
      goto LAB_0001eb04;
    }
    iVar2 = iVar6 * 0x10;
    iVar6 = iVar6 + 1;
    QVariant::operator=((QVariant *)(iVar4 + 0x10),
                        (QVariant *)(local_40 + *(int *)(local_40 + 0xc) + iVar2));
    FUN_0001f4a6((QString *)&local_3c);
  } while( true );
}
