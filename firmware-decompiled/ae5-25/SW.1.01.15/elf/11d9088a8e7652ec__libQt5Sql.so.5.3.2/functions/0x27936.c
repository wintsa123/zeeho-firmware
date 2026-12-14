// 功能：实现 insertRows：设置、写入或发送数据；调用 QSqlTableModel::insertRows、FUN_00025d70、isDirty、QSqlQueryModel::beginInsertRows、FUN_00028a06，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insertRows
// 地址：0x27936
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::insertRows(int, int, QModelIndex const&) */

undefined4 __thiscall
QSqlTableModel::insertRows(QSqlTableModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_3c;
  int local_38 [5];

  if ((-1 < param_1) && (0 < param_2)) {
    iVar5 = *(int *)(this + 4);
    local_38[0] = -1;
    local_38[1] = 0xffffffff;
    local_38[2] = 0;
    local_38[3] = 0;
    iVar1 = (**(code **)(*(int *)this + 0x3c))(this,local_38);
    if ((param_1 <= iVar1) && (iVar1 = FUN_00025d70(param_3), iVar1 == 0)) {
      if (*(int *)(iVar5 + 0x188) != 2) {
        if (param_2 != 1) {
          return 0;
        }
        iVar1 = isDirty(this);
        if (iVar1 != 0) {
          return 0;
        }
      }
      *(undefined1 *)(iVar5 + 0x18c) = 1;
      QSqlQueryModel::beginInsertRows((QModelIndex *)this,(int)param_3,param_1);
      iVar1 = iVar5 + 0x1b0;
      if (*(int *)(*(int *)(iVar5 + 0x1b0) + 4) != 0) {
        FUN_00028a06(iVar1);
        iVar6 = *(int *)(iVar5 + 0x1b0) + 8;
        while( true ) {
          FUN_00028a06(iVar1);
          iVar3 = *(int *)(iVar5 + 0x1b0);
          if (*(int *)(iVar3 + 0xc) == 0) {
            iVar3 = iVar3 + 8;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0x14);
          }
          if (iVar3 == iVar6) break;
          iVar6 = QMapNodeBase::previousNode();
          iVar3 = *(int *)(iVar6 + 0xc);
          if (iVar3 < param_1) break;
          FUN_00028748(local_38,iVar6 + 0x10);
          FUN_00028a6c(iVar1,iVar6);
          local_3c = iVar3 + param_2;
          iVar6 = FUN_00028ada(iVar1,&local_3c,local_38);
          FUN_00028734(local_38);
        }
      }
      iVar6 = param_1;
      do {
        local_3c = iVar6;
        uVar2 = FUN_00028b5c(iVar1,&local_3c);
        FUN_00028704(local_38,1,iVar5 + 0x7c);
        FUN_0002876e(uVar2,local_38);
        FUN_00028734(local_38);
        local_38[0] = iVar6;
        iVar3 = FUN_00028b5c(iVar1,local_38);
        iVar4 = iVar6 + 1;
        primeInsert(this,iVar6,(QSqlRecord *)(iVar3 + 4));
        iVar6 = iVar4;
      } while (iVar4 != param_1 + param_2);
      QSqlQueryModel::endInsertRows((QSqlQueryModel *)this);
      *(undefined1 *)(iVar5 + 0x18c) = 0;
      return 1;
    }
  }
  return 0;
}
