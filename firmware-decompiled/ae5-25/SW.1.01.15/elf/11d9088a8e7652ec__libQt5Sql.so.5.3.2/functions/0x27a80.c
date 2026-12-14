// 功能：实现 submitAll：设置、写入或发送数据；调用 QSqlTableModel::submitAll、FUN_000288f0、FUN_00023f60、FUN_000240c4、FUN_00028a50，操作全局量 LAB_00027b2e、LAB_00027c1a，根据条件分支处理，包含循环遍历。
// 名称：submitAll
// 地址：0x27a80
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::submitAll() */

int __thiscall QSqlTableModel::submitAll(QSqlTableModel *this)

{
  undefined4 uVar1;
  int iVar2;
  QVariant *pQVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  QSqlRecord *this_00;
  int iVar8;
  undefined4 local_4c;
  QSqlRecord aQStack_48 [16];
  int local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  iVar7 = *(int *)(this + 4);
  iVar5 = 1;
  iVar8 = iVar7 + 0x1b0;
  FUN_000288f0(aQStack_48,iVar8);
  FUN_00023f60(&local_38,aQStack_48);
  local_34 = 0;
  local_30 = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4);
  local_2c = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
  FUN_000240c4(aQStack_48);
  do {
    if ((local_34 != 0) || (local_30 == local_2c)) {
      local_34 = local_34 + 1;
      FUN_000240c4(&local_38);
      if ((iVar5 != 0) && (*(int *)(iVar7 + 0x188) == 2)) {
        iVar5 = (**(code **)(*(int *)this + 0xd8))(this);
      }
      return iVar5;
    }
    local_4c = *local_30;
    local_34 = 1;
    do {
      iVar2 = FUN_00028a50(iVar8,&local_4c);
      FUN_00028a06(iVar8);
      uVar1 = local_4c;
      if ((iVar2 != *(int *)(iVar7 + 0x1b0) + 8) && (*(char *)(iVar2 + 0x1c) == '\0')) {
        iVar4 = *(int *)(iVar2 + 0x10);
        if (iVar4 == 2) {
          pcVar6 = *(code **)(*(int *)this + 0xe0);
          QSqlRecord::QSqlRecord(aQStack_48,(QSqlRecord *)(iVar2 + 0x14));
          iVar5 = (*pcVar6)(this,uVar1,aQStack_48);
LAB_00027b2e:
          QSqlRecord::~QSqlRecord(aQStack_48);
        }
        else if (iVar4 == 3) {
          iVar5 = (**(code **)(*(int *)this + 0xe8))(this,local_4c);
        }
        else if (iVar4 == 1) {
          pcVar6 = *(code **)(*(int *)this + 0xe4);
          QSqlRecord::QSqlRecord(aQStack_48,(QSqlRecord *)(iVar2 + 0x14));
          iVar5 = (*pcVar6)(this,aQStack_48);
          goto LAB_00027b2e;
        }
        if (iVar5 != 0) {
          this_00 = (QSqlRecord *)(iVar2 + 0x14);
          if ((*(int *)(iVar7 + 0x188) != 2) && (*(int *)(iVar2 + 0x10) == 1)) {
            QSqlRecord::QSqlRecord(aQStack_48,this_00);
            pQVar3 = (QVariant *)QSqlRecord::indexOf((QString *)aQStack_48);
            QSqlRecord::~QSqlRecord(aQStack_48);
            if (pQVar3 != (QVariant *)0xffffffff) {
              QSqlRecord::QSqlRecord(aQStack_48,this_00);
              iVar4 = QSqlRecord::isGenerated(aQStack_48,(int)pQVar3);
              QSqlRecord::~QSqlRecord(aQStack_48);
              if (iVar4 == 0) {
                QSqlQuery::lastInsertId();
                *(undefined1 *)(iVar2 + 0x1c) = 0;
                QSqlRecord::setValue((int)this_00,pQVar3);
                QSqlRecord::setGenerated(this_00,(int)pQVar3,true);
                QVariant::~QVariant((QVariant *)aQStack_48);
              }
            }
          }
          *(undefined1 *)(iVar2 + 0x1c) = 1;
          FUN_000286a4(this_00,0);
          if (*(int *)(iVar2 + 0x10) == 3) {
            QSqlRecord::clearValues(this_00);
          }
          else {
            *(undefined4 *)(iVar2 + 0x10) = 2;
            QSqlRecord::operator=((QSqlRecord *)(iVar2 + 0x18),this_00);
            FUN_000286a4((QSqlRecord *)(iVar2 + 0x18),1);
          }
          if ((*(int *)(iVar7 + 0x188) == 2) ||
             (iVar2 = (**(code **)(*(int *)this + 0xdc))(this,local_4c), iVar2 != 0))
          goto LAB_00027c1a;
        }
        iVar5 = 0;
        break;
      }
LAB_00027c1a:
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_30 = local_30 + 1;
  } while( true );
}
