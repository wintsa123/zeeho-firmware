// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QAbstractItemModelPrivate::defaultRoleNames、FUN_0001f3dc、QHashData::detach_helper、FUN_0001f492，操作全局量 PTR_FUN_00025f54_1_0003c958、LAB_00025d22_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025d8c
// 地址：0x25d8c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_00025d8c(QObjectPrivate *param_1)

{
  int *piVar1;
  int iVar2;
  _func_void_Node_ptr_void_ptr *p_Var3;
  undefined4 uVar4;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_00025f54_1_0003c958;
  *(undefined4 **)(param_1 + 0x40) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x4c) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x44) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x48) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  piVar1 = (int *)QAbstractItemModelPrivate::defaultRoleNames();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x54) = iVar2;
  FUN_0001f3dc(iVar2 + 8);
  p_Var3 = *(_func_void_Node_ptr_void_ptr **)(param_1 + 0x54);
  if ((-1 < (int)((uint)(byte)p_Var3[0x20] << 0x1f)) && (1 < *(uint *)(p_Var3 + 8))) {
    uVar4 = QHashData::detach_helper
                      (p_Var3,(_func_void_Node_ptr *)&LAB_00025d22_1,(int)(FUN_00025d36 + 1),0x10);
    iVar2 = FUN_0001f492(*(int *)(param_1 + 0x54) + 8);
    if (iVar2 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x54));
    }
    *(undefined4 *)(param_1 + 0x54) = uVar4;
  }
  *(undefined ***)param_1 = &PTR_FUN_000256a0_1_0003c688;
  local_20 = &QArrayData::shared_null;
  QSqlDatabase::QSqlDatabase((QSqlDatabase *)&local_1c);
  QSqlQuery::QSqlQuery((QSqlQuery *)(param_1 + 0x58),&local_20,(QSqlDatabase *)&local_1c);
  QSqlDatabase::~QSqlDatabase((QSqlDatabase *)&local_1c);
  FUN_0001f4a6(&local_20);
  local_24 = &QArrayData::shared_null;
  local_20 = &QArrayData::shared_null;
  local_1c = &QArrayData::shared_null;
  QSqlError::QSqlError
            ((QSqlError *)(param_1 + 0x5c),&local_24,&local_20,0,(QSqlDatabase *)&local_1c);
  FUN_0001f4a6((QSqlDatabase *)&local_1c);
  FUN_0001f4a6(&local_20);
  FUN_0001f4a6(&local_24);
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  QSqlRecord::QSqlRecord((QSqlRecord *)(param_1 + 0x7c));
  *(undefined4 **)(param_1 + 0x84) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  param_1[0x80] = (QObjectPrivate)((byte)param_1[0x80] & 0xfe);
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(QObjectPrivate **)(param_1 + 0x90) = param_1 + 0x98;
  *(undefined4 *)(param_1 + 0x88) = 0x38;
  return param_1;
}
