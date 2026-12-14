// 功能：实现 insertRecord：设置、写入或发送数据；调用 QSqlTableModel::insertRecord、setRecord，根据条件分支处理，返回处理结果。
// 名称：insertRecord
// 地址：0x280a4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::insertRecord(int, QSqlRecord const&) */

int __thiscall QSqlTableModel::insertRecord(QSqlTableModel *this,int param_1,QSqlRecord *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 < 0) {
    local_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
    param_1 = (**(code **)(*(int *)this + 0x3c))(this,&local_28);
  }
  local_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  local_20 = 0;
  uStack_1c = 0;
  iVar1 = (**(code **)(*(int *)this + 0x78))(this,param_1,1,&local_28);
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = setRecord(this,param_1,param_2), iVar2 == 0)) {
    (**(code **)(*(int *)this + 0xd4))(this,param_1);
  }
  return iVar2;
}
