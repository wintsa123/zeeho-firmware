// 功能：QSqlTableModel：设置 Record。
// 名称：setRecord
// 地址：0x27e00
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::setRecord(int, QSqlRecord const&) */

undefined4 __thiscall
QSqlTableModel::setRecord(QSqlTableModel *this,int param_1,QSqlRecord *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  QSqlRecord *pQVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *local_58;
  int local_54 [2];
  undefined4 *local_4c;
  QSqlRecord aQStack_48 [16];
  int local_38;
  undefined4 uStack_34;
  QSqlTableModel *local_30;
  QSqlTableModel *local_2c;

  piVar9 = *(int **)(this + 4);
  local_30 = (QSqlTableModel *)(uint)*(byte *)(piVar9 + 99);
  if (local_30 == (QSqlTableModel *)0x0) {
    local_38 = -1;
    uStack_34 = 0xffffffff;
    local_54[0] = param_1;
    local_2c = local_30;
    iVar1 = (**(code **)(*(int *)this + 0x3c))(this,(QSqlRecord *)&local_38);
    if (local_54[0] < iVar1) {
      QSqlRecord::QSqlRecord((QSqlRecord *)&local_4c);
      FUN_00028704(aQStack_48,0,(QSqlRecord *)&local_4c);
      iVar1 = FUN_000287b2(piVar9[0x6c],local_54);
      if (iVar1 == 0) {
        pQVar5 = aQStack_48;
      }
      else {
        pQVar5 = (QSqlRecord *)(iVar1 + 0x10);
      }
      FUN_00028748((QSqlRecord *)&local_38,pQVar5);
      iVar1 = local_38;
      FUN_00028734((QSqlRecord *)&local_38);
      FUN_00028734(aQStack_48);
      QSqlRecord::~QSqlRecord((QSqlRecord *)&local_4c);
      if (iVar1 != 3) {
        if (piVar9[0x62] != 2) {
          QSqlRecord::QSqlRecord((QSqlRecord *)&local_4c);
          FUN_00028704(aQStack_48,0,(QSqlRecord *)&local_4c);
          iVar1 = FUN_000287b2(piVar9[0x6c],local_54);
          if (iVar1 == 0) {
            pQVar5 = aQStack_48;
          }
          else {
            pQVar5 = (QSqlRecord *)(iVar1 + 0x10);
          }
          FUN_00028748((QSqlRecord *)&local_38,pQVar5);
          iVar1 = 0;
          if (((uint)local_2c & 0xff) != 0) {
            iVar1 = isDirty(this);
          }
          FUN_00028734((QSqlRecord *)&local_38);
          FUN_00028734(aQStack_48);
          QSqlRecord::~QSqlRecord((QSqlRecord *)&local_4c);
          if (iVar1 != 0) {
            return 0;
          }
        }
        local_4c = &QMapDataBase::shared_null;
        for (iVar1 = 0; iVar2 = QSqlRecord::count(param_2), iVar1 < iVar2; iVar1 = iVar1 + 1) {
          pcVar8 = *(code **)(*piVar9 + 0x10);
          QSqlRecord::fieldName((QSqlRecord *)&local_38,(int)param_2);
          iVar2 = (*pcVar8)(piVar9,(QSqlRecord *)&local_38);
          FUN_0001f4a6((QSqlRecord *)&local_38);
          uVar4 = 0;
          if (iVar2 == -1) goto LAB_00028082;
          FUN_00028c1e((QSqlRecord *)&local_4c);
          if ((undefined4 *)local_4c[3] == (undefined4 *)0x0) {
LAB_00027f36:
            FUN_00028c1e((QSqlRecord *)&local_4c);
            puVar6 = (undefined4 *)0x0;
            puVar10 = (undefined4 *)local_4c[3];
            local_58 = local_4c + 2;
            while (puVar7 = puVar10, puVar7 != (undefined4 *)0x0) {
              if ((int)puVar7[3] < iVar1) {
                puVar10 = (undefined4 *)puVar7[2];
              }
              else {
                puVar10 = (undefined4 *)puVar7[1];
                puVar6 = puVar7;
              }
              local_58 = puVar7;
            }
            if ((puVar6 == (undefined4 *)0x0) || (iVar1 < (int)puVar6[3])) {
              puVar6 = (undefined4 *)
                       QMapDataBase::createNode
                                 ((int)local_4c,0x14,(QMapNodeBase *)0x4,SUB41(local_58,0));
              puVar6[3] = iVar1;
              puVar6[4] = 0;
            }
            else {
              puVar6[4] = 0;
            }
          }
          else {
            puVar6 = (undefined4 *)0x0;
            puVar10 = (undefined4 *)local_4c[3];
            do {
              if ((int)puVar10[3] < iVar1) {
                puVar7 = (undefined4 *)puVar10[2];
              }
              else {
                puVar7 = (undefined4 *)puVar10[1];
                puVar6 = puVar10;
              }
              puVar10 = puVar7;
            } while (puVar7 != (undefined4 *)0x0);
            if ((puVar6 == (undefined4 *)0x0) || (iVar1 < (int)puVar6[3])) goto LAB_00027f36;
          }
          puVar6[4] = iVar2;
        }
        piVar3 = (int *)FUN_00028b5c(piVar9 + 0x6c,local_54);
        if (*piVar3 == 0) {
          QSqlQueryModel::record((int)aQStack_48);
          FUN_00028704((QSqlRecord *)&local_38,2,aQStack_48);
          FUN_0002876e(piVar3,(QSqlRecord *)&local_38);
          FUN_00028734((QSqlRecord *)&local_38);
          QSqlRecord::~QSqlRecord(aQStack_48);
        }
        puVar6 = local_4c + 2;
        if (local_4c[3] == 0) {
          puVar10 = puVar6;
        }
        else {
          puVar10 = (undefined4 *)local_4c[5];
        }
        while (iVar1 = piVar9[0x62], puVar6 != puVar10) {
          piVar9[0x62] = 2;
          uStack_34 = puVar10[4];
          local_38 = local_54[0];
          local_30 = (QSqlTableModel *)0x0;
          pcVar8 = *(code **)(*(int *)this + 0x4c);
          local_2c = this;
          QSqlRecord::value(aQStack_48,(int)param_2);
          (*pcVar8)(this,(QSqlRecord *)&local_38,aQStack_48,2);
          QVariant::~QVariant((QVariant *)aQStack_48);
          iVar2 = puVar10[3];
          piVar9[0x62] = iVar1;
          iVar1 = QSqlRecord::isGenerated(param_2,iVar2);
          if (iVar1 == 0) {
            QSqlRecord::setGenerated((QSqlRecord *)(piVar3 + 1),puVar10[4],false);
          }
          puVar10 = (undefined4 *)QMapNodeBase::nextNode();
        }
        if (iVar1 == 2) {
          uVar4 = 1;
        }
        else {
          uVar4 = (**(code **)(*(int *)this + 0xb0))(this);
        }
LAB_00028082:
        iVar1 = FUN_0001f492(local_4c);
        if (iVar1 == 0) {
          FUN_0002881c(local_4c);
          return uVar4;
        }
        return uVar4;
      }
    }
  }
  return 0;
}
