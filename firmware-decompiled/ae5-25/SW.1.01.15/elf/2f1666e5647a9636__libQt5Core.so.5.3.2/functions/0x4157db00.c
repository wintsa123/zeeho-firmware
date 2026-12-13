// 功能：QPersistentModelIndex：执行赋值操作。
// 名称：operator=
// 地址：0x4157db00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::TEMPNAMEPLACEHOLDERVALUE(QModelIndex const&) */

QPersistentModelIndex * __thiscall
QPersistentModelIndex::operator=(QPersistentModelIndex *this,QModelIndex *param_1)

{
  int iVar1;

  if ((*(int *)this != 0) && (iVar1 = FUN_414d552c(*(int *)this + 0x10), iVar1 == 0)) {
    FUN_4157da72(*(undefined4 *)this);
  }
  iVar1 = FUN_4157fc0e(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)this = 0;
  }
  else {
    iVar1 = FUN_4157d35c(param_1);
    *(int *)this = iVar1;
    if (iVar1 != 0) {
      FUN_414d7b82(iVar1 + 0x10);
    }
  }
  return this;
}
