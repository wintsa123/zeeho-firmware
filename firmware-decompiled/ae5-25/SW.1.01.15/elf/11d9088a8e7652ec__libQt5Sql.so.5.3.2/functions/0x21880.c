// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QSqlRecord::detach、operator_new、FUN_00021870、FUN_0001f478、FUN_00021c94，根据条件分支处理，返回处理结果。
// 名称：detach
// 地址：0x21880
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::detach() */

void __thiscall QSqlRecord::detach(QSqlRecord *this)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;

  pvVar3 = *(void **)this;
  if (*(int *)((int)pvVar3 + 4) != 1) {
    pvVar1 = operator_new(8);
    FUN_00021870(pvVar1,*(undefined4 *)this);
    *(void **)this = pvVar1;
    iVar2 = FUN_0001f478((int)pvVar3 + 4);
    if (iVar2 == 0) {
      FUN_00021c94(pvVar3);
      operator_delete(pvVar3);
      return;
    }
  }
  return;
}
