// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、memcpy、FUN_0001f4a6、QSqlField::name、QString::append，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021790
// 地址：0x21790
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_00021790(QString *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  void *__dest;
  int iVar2;
  int local_24;
  undefined4 uStack_20;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  iVar1 = *(int *)(*param_4 + 4);
  local_24 = param_2;
  uStack_20 = param_3;
  if (iVar1 != 0) {
    QString::QString((QString *)&local_24,iVar1 + 1,0,*param_4,param_1);
    __dest = (void *)(local_24 + *(int *)(local_24 + 0xc));
    iVar1 = *param_4;
    iVar2 = *(int *)(iVar1 + 4);
    memcpy(__dest,(void *)(*(int *)(iVar1 + 0xc) + iVar1),iVar2 << 1);
    *(undefined2 *)((int)__dest + iVar2 * 2) = 0x2e;
    iVar1 = *(int *)param_1;
    *(int *)param_1 = local_24;
    local_24 = iVar1;
    FUN_0001f4a6((QString *)&local_24);
  }
  QSqlField::name();
  QString::append(param_1);
  FUN_0001f4a6((QString *)&local_24);
  return param_1;
}
