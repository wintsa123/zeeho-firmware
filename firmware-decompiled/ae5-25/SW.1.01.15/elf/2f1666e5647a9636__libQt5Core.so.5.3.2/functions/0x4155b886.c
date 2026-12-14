// 功能：实现 insert：设置、写入或发送数据；调用 QProcessEnvironment::insert、FUN_4155cc6c、FUN_4155ce50、FUN_414d5462、FUN_4155d042，返回处理结果。
// 名称：insert
// 地址：0x4155b886
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::insert(QString const&, QString const&) */

void __thiscall
QProcessEnvironment::insert(QProcessEnvironment *this,QString *param_1,QString *param_2)

{
  int iVar1;
  undefined1 auStack_30 [8];
  undefined1 *local_28;
  undefined4 local_24;

  FUN_4155cc6c();
  FUN_4155cc6c(this);
  iVar1 = *(int *)this;
  FUN_4155cc6c(this);
  FUN_4155ce50(auStack_30,*(undefined4 *)this,param_1);
  FUN_4155cc6c(this);
  local_24 = *(undefined4 *)param_2;
  local_28 = QArrayData::shared_null;
  FUN_414d5462();
  FUN_4155d042(iVar1 + 4,auStack_30,&local_28);
  FUN_4155c96c(&local_28);
  FUN_414d7bbc(auStack_30);
  return;
}
