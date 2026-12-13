// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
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
