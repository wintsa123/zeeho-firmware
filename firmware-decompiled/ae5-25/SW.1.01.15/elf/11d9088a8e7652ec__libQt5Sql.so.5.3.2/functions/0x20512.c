// 功能：QSqlDatabase：判断是否为 Valid。
// 名称：isValid
// 地址：0x20512
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::isValid() const */

undefined4 __thiscall QSqlDatabase::isValid(QSqlDatabase *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)this + 8);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0001ffa8();
    uVar2 = 0;
    if (*(int *)(iVar1 + 8) != iVar3) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
