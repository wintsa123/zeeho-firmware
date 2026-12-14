// 功能：实现 selectStatement：查询、读取或获取所需数据；调用 QSqlRelationalTableModel::selectStatement、QSqlTableModel::tableName、FUN_0001f4a6、QSqlTableModel::selectStatement、QSqlRecord::count，使用字符串 "%1_%2_%3"，并访问全局量 LAB_00029638，根据条件分支处理。
// 名称：selectStatement
// 地址：0x294a4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::selectStatement() const */

undefined4 * QSqlRelationalTableModel::selectStatement(void)

{
  undefined4 *in_r0;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  QString *pQVar7;
  int *in_r1;
  QSqlRecord *this;
  QSqlDatabase *this_00;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  _func_void_Node_ptr *local_ac;
  uint *local_a8;
  undefined4 *local_a4;
  undefined4 *puStack_a0;
  QString aQStack_9c [4];
  undefined4 *local_98;
  QString aQStack_94 [4];
  int local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  int local_84;
  int local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 *local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;

  iVar9 = in_r1[1];
  QSqlTableModel::tableName();
  iVar10 = local_44[1];
  FUN_0001f4a6((QSqlRecord *)&local_44);
  if (iVar10 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else if (*(int *)(*(int *)(iVar9 + 0x1b4) + 4) == 0) {
    QSqlTableModel::selectStatement();
  }
  else {
    iVar10 = 0;
    local_ac = (_func_void_Node_ptr *)&QHashData::shared_null;
    local_a8 = &QListData::shared_null;
    this = (QSqlRecord *)(iVar9 + 0x1b8);
    while( true ) {
      iVar1 = QSqlRecord::count(this);
      if (iVar1 <= iVar10) break;
      FUN_00028ffa((QSqlRecord *)&local_44,*(undefined4 *)(iVar9 + 0x1b4),iVar10);
      local_50 = local_44;
      local_4c = local_40;
      local_48 = local_3c;
      local_44 = &QArrayData::shared_null;
      local_40 = &QArrayData::shared_null;
      local_3c = &QArrayData::shared_null;
      FUN_0002a350((QSqlRecord *)&local_44);
      local_68 = &QArrayData::shared_null;
      iVar1 = FUN_0002a1c0(&local_50);
      if (iVar1 == 0) {
        QSqlRecord::fieldName((QSqlRecord *)&local_44,(int)this);
        puVar4 = local_44;
        local_44 = local_68;
        local_68 = puVar4;
        FUN_0001f4a6((QSqlRecord *)&local_44);
      }
      else {
        local_44 = local_48;
        FUN_0001f3dc();
        puVar4 = local_44;
        local_44 = local_68;
        local_68 = puVar4;
        FUN_0001f4a6((QSqlRecord *)&local_44);
        piVar2 = (int *)QSqlDatabase::driver((QSqlDatabase *)(iVar9 + 0x17c));
        iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,&local_68,0);
        if (iVar1 != 0) {
          piVar2 = (int *)QSqlDatabase::driver((QSqlDatabase *)(iVar9 + 0x17c));
          (**(code **)(*piVar2 + 0x7c))((QSqlRecord *)&local_44,piVar2,&local_68,0);
          puVar4 = local_44;
          local_44 = local_68;
          local_68 = puVar4;
          FUN_0001f4a6((QSqlRecord *)&local_44);
        }
        QSqlTableModel::database();
        local_44 = local_50;
        FUN_0001f3dc();
        QSqlDatabase::record((QSqlDatabase *)&local_60,(QString *)&local_58);
        FUN_0001f4a6((QSqlRecord *)&local_44);
        QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_58);
        for (iVar1 = 0; iVar3 = QSqlRecord::count((QSqlRecord *)&local_60), iVar1 < iVar3;
            iVar1 = iVar1 + 1) {
          QSqlRecord::fieldName((QSqlRecord *)&local_44,(int)&local_60);
          iVar3 = QString::compare(&local_68,(QSqlRecord *)&local_44,0);
          FUN_0001f4a6((QSqlRecord *)&local_44);
          if (iVar3 == 0) {
            QSqlRecord::fieldName((QSqlRecord *)&local_44,(int)&local_60);
            puVar4 = local_44;
            local_44 = local_68;
            local_68 = puVar4;
            FUN_0001f4a6((QSqlRecord *)&local_44);
            break;
          }
        }
        QSqlRecord::~QSqlRecord((QSqlRecord *)&local_60);
      }
      if (*(int *)(local_ac + 0xc) == 0) {
LAB_00029638:
        iVar1 = 0;
      }
      else {
        puVar4 = (undefined4 *)FUN_0002a610(&local_ac,&local_68,0);
        if ((_func_void_Node_ptr *)*puVar4 == local_ac) goto LAB_00029638;
        iVar1 = *(int *)((_func_void_Node_ptr *)*puVar4 + 0xc);
      }
      piVar2 = (int *)FUN_0002a68c(&local_ac,&local_68);
      puVar4 = local_68;
      *piVar2 = iVar1 + 1;
      if (*local_a8 < 2) {
        FUN_0001f3dc(local_68);
        puVar5 = (undefined4 *)QListData::append();
        *puVar5 = puVar4;
      }
      else {
        puVar4 = (undefined4 *)FUN_00020a82(&local_a8,0x7fffffff,1);
        *puVar4 = local_68;
        FUN_0001f3dc(local_68);
      }
      iVar10 = iVar10 + 1;
      FUN_0001f4a6(&local_68);
      FUN_0002a2e4(&local_50);
    }
    local_a4 = &QArrayData::shared_null;
    puStack_a0 = &QArrayData::shared_null;
    QSqlTableModel::tableName();
    FUN_00022d2e(&local_78,&DAT_0002b8bd);
    FUN_000285e4((QSqlRecord *)&local_44,local_78,uStack_74);
    FUN_0002864c(aQStack_9c,(QSqlRecord *)&local_44,&local_50);
    FUN_0001f4a6((QSqlRecord *)&local_44);
    FUN_0001f4a6(&local_50);
    for (iVar10 = 0; iVar1 = QSqlRecord::count(this), iVar10 < iVar1; iVar10 = iVar10 + 1) {
      pQVar7 = (QString *)&local_44;
      FUN_00028ffa(pQVar7,*(undefined4 *)(iVar9 + 0x1b4),iVar10);
      local_50 = local_44;
      local_4c = local_40;
      local_48 = local_3c;
      local_44 = &QArrayData::shared_null;
      local_40 = &QArrayData::shared_null;
      local_3c = &QArrayData::shared_null;
      FUN_0002a350(pQVar7);
      QSqlTableModel::tableName();
      this_00 = (QSqlDatabase *)(iVar9 + 0x17c);
      piVar2 = (int *)QSqlDatabase::driver(this_00);
      pcVar8 = *(code **)(*piVar2 + 0x50);
      QSqlRecord::fieldName((QSqlRecord *)&local_7c,(int)this);
      (*pcVar8)(pQVar7,piVar2,(QSqlRecord *)&local_7c,0);
      FUN_00028ed2(&local_98,iVar9,&local_80,pQVar7);
      FUN_0001f4a6(pQVar7);
      FUN_0001f4a6((QSqlRecord *)&local_7c);
      FUN_0001f4a6(&local_80);
      iVar1 = FUN_0002a1c0(&local_50);
      if (iVar1 == 0) {
        FUN_0002a1dc(pQVar7,(QString *)&local_a4,&local_98);
        QString::operator=((QString *)&local_a4,pQVar7);
      }
      else {
        FUN_0002a29c(aQStack_94,iVar10);
        local_44 = local_48;
        FUN_0001f3dc();
        FUN_00028ed2(&local_90,iVar9,aQStack_94,pQVar7);
        FUN_0001f4a6(pQVar7);
        uVar6 = FUN_0002a37a(&local_a8,iVar10);
        iVar1 = FUN_0002a66a(&local_ac,uVar6);
        if (1 < iVar1) {
          local_7c = local_50;
          FUN_0001f3dc();
          QString::QString(pQVar7,0x2e);
          uVar11 = 0xffff;
          QString::section(&local_8c,(QSqlRecord *)&local_7c,pQVar7,0xffffffff,0xffffffff,0);
          FUN_0001f4a6(pQVar7);
          FUN_0001f4a6((QSqlRecord *)&local_7c);
          piVar2 = (int *)QSqlDatabase::driver(this_00);
          iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,&local_8c,1);
          if (iVar1 != 0) {
            piVar2 = (int *)QSqlDatabase::driver(this_00);
            (**(code **)(*piVar2 + 0x7c))(pQVar7,piVar2,&local_8c,1);
            puVar4 = local_44;
            local_44 = local_8c;
            local_8c = puVar4;
            FUN_0001f4a6(pQVar7);
          }
          local_88 = local_48;
          FUN_0001f3dc();
          piVar2 = (int *)QSqlDatabase::driver(this_00);
          iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,&local_88,0);
          if (iVar1 != 0) {
            piVar2 = (int *)QSqlDatabase::driver(this_00);
            (**(code **)(*piVar2 + 0x7c))(&local_44,piVar2,&local_88,0);
            puVar4 = local_44;
            local_44 = local_88;
            local_88 = puVar4;
            FUN_0001f4a6(&local_44);
          }
          local_80 = QString::fromLatin1_helper("%1_%2_%3",8);
          QString::arg(&local_7c,(QString *)&local_80,&local_8c,0,CONCAT22(uVar11,0x20));
          QString::arg(&local_44,&local_7c,&local_88,0,0x20);
          uVar6 = FUN_0002a37a(&local_a8,iVar10);
          iVar1 = FUN_0002a66a(&local_ac,uVar6);
          QString::arg(&local_84,&local_44,iVar1,iVar1 >> 0x1f,0,10,0x20);
          FUN_0001f4a6(&local_44);
          FUN_0001f4a6(&local_7c);
          FUN_0001f4a6((QString *)&local_80);
          if (*(int *)(local_84 + 4) == 0) {
            local_80 = local_90;
            FUN_0001f3dc();
          }
          else {
            FUN_00022d2e(&local_70,&DAT_0002b8cb);
            FUN_000285e4(&local_7c,local_70,uStack_6c);
            FUN_0002864c(&local_44,&local_90,&local_7c);
            FUN_0002864c((QString *)&local_80,&local_44,&local_84);
            FUN_0001f4a6(&local_44);
            FUN_0001f4a6(&local_7c);
          }
          QString::operator=((QString *)&local_90,(QString *)&local_80);
          FUN_0001f4a6((QString *)&local_80);
          uVar6 = FUN_0002a37a(&local_a8,iVar10);
          piVar2 = (int *)FUN_0002a68c(&local_ac,uVar6);
          *piVar2 = *piVar2 + -1;
          FUN_0001f4a6(&local_84);
          FUN_0001f4a6(&local_88);
          FUN_0001f4a6(&local_8c);
        }
        FUN_0002a1dc((QString *)&local_44,(QString *)&local_a4,&local_90);
        QString::operator=((QString *)&local_a4,(QString *)&local_44);
        FUN_0001f4a6((QString *)&local_44);
        local_44 = local_50;
        FUN_0001f3dc();
        FUN_0002864c(&local_88,(QString *)&local_44,aQStack_94);
        FUN_0001f4a6((QString *)&local_44);
        local_44 = local_4c;
        FUN_0001f3dc();
        FUN_00028ed2(&local_84,iVar9,aQStack_94,(QString *)&local_44);
        FUN_0001f4a6((QString *)&local_44);
        local_44 = local_98;
        FUN_0001f3dc();
        FUN_00022d2e(&local_68,"=");
        pQVar7 = (QString *)QString::append((QString *)&local_44,local_68,uStack_64);
        piVar2 = (int *)QString::append(pQVar7);
        local_80 = *piVar2;
        FUN_0001f3dc();
        FUN_0001f4a6((QString *)&local_44);
        if (*(int *)(iVar9 + 0x1bc) == 0) {
          FUN_0002a1dc((QString *)&local_44,aQStack_9c,&local_88);
          QString::operator=(aQStack_9c,(QString *)&local_44);
          FUN_0001f4a6((QString *)&local_44);
          FUN_0002a234((QString *)&local_44,(QString *)&puStack_a0,&local_80);
          QString::operator=((QString *)&puStack_a0,(QString *)&local_44);
          pQVar7 = (QString *)&local_44;
        }
        else {
          FUN_00022d2e(&local_58,"LEFT JOIN");
          FUN_000285e4((QString *)&local_44,local_58,uStack_54);
          pQVar7 = (QString *)&local_7c;
          FUN_0002864c(pQVar7,(QString *)&local_44,&local_88);
          FUN_0001f4a6((QString *)&local_44);
          FUN_0002864c((QString *)&local_44,aQStack_9c,pQVar7);
          QString::operator=(aQStack_9c,(QString *)&local_44);
          FUN_0001f4a6((QString *)&local_44);
          FUN_0001f4a6(pQVar7);
          FUN_00022d2e(&local_60,&DAT_0002b8d8);
          FUN_000285e4((QString *)&local_44,local_60,uStack_5c);
          FUN_0002864c(pQVar7,(QString *)&local_44,&local_80);
          FUN_0001f4a6((QString *)&local_44);
          FUN_0002864c((QString *)&local_44,aQStack_9c,pQVar7);
          QString::operator=(aQStack_9c,(QString *)&local_44);
          FUN_0001f4a6((QString *)&local_44);
        }
        FUN_0001f4a6(pQVar7);
        FUN_0001f4a6(&local_80);
        FUN_0001f4a6(&local_84);
        FUN_0001f4a6(&local_88);
        FUN_0001f4a6(&local_90);
        pQVar7 = aQStack_94;
      }
      FUN_0001f4a6(pQVar7);
      FUN_0001f4a6(&local_98);
      FUN_0002a2e4(&local_50);
    }
    if (local_a4[1] == 0) {
      *in_r0 = &QArrayData::shared_null;
    }
    else {
      FUN_00022d2e(&local_44,"SELECT");
      FUN_000285e4(&local_50,local_44,local_40);
      FUN_0002864c(&local_7c,&local_50,&local_a4);
      FUN_0001f4a6(&local_50);
      FUN_0002864c(aQStack_94,&local_7c,aQStack_9c);
      FUN_0001f4a6(&local_7c);
      FUN_0002a5c0(&local_8c,&puStack_a0);
      QSqlTableModel::filter();
      FUN_0002a5c0(&local_84,&local_88);
      FUN_0002a234(&local_80,&local_8c,&local_84);
      if (*(int *)(local_80 + 4) == 0) {
        local_90 = local_80;
        FUN_0001f3dc();
      }
      else {
        FUN_00022d2e(&local_50,"WHERE");
        FUN_000285e4(&local_7c,local_50,local_4c);
        FUN_0002864c(&local_90,&local_7c,&local_80);
        FUN_0001f4a6(&local_7c);
      }
      FUN_0001f4a6(&local_80);
      FUN_0001f4a6(&local_84);
      FUN_0001f4a6(&local_88);
      FUN_0001f4a6(&local_8c);
      FUN_0002864c(&local_80,aQStack_94,&local_90);
      (**(code **)(*in_r1 + 0xec))(&local_7c,in_r1);
      FUN_0002864c(in_r0,&local_80,&local_7c);
      FUN_0001f4a6(&local_7c);
      FUN_0001f4a6(&local_80);
      FUN_0001f4a6(&local_90);
      FUN_0001f4a6(aQStack_94);
    }
    FUN_0001f4a6(aQStack_9c);
    FUN_0001f4a6(&puStack_a0);
    FUN_0001f4a6(&local_a4);
    iVar9 = FUN_0001f492(local_a8);
    if (iVar9 == 0) {
      FUN_00028cc0(local_a8);
    }
    iVar9 = FUN_0001f492(local_ac + 8);
    if (iVar9 == 0) {
      QHashData::free_helper(local_ac);
    }
  }
  return in_r0;
}
