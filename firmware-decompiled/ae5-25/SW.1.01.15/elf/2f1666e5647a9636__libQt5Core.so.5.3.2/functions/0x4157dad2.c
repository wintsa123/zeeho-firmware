// 功能：QPersistentModelIndex：执行赋值操作。
// 名称：operator=
// 地址：0x4157dad2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::TEMPNAMEPLACEHOLDERVALUE(QPersistentModelIndex const&) */

QPersistentModelIndex * __thiscall
QPersistentModelIndex::operator=(QPersistentModelIndex *this,QPersistentModelIndex *param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  if (iVar1 != *(int *)param_1) {
    if ((iVar1 != 0) && (iVar1 = FUN_414d552c(iVar1 + 0x10), iVar1 == 0)) {
      FUN_4157da72(*(undefined4 *)this);
    }
    iVar1 = *(int *)param_1;
    *(int *)this = iVar1;
    if (iVar1 != 0) {
      FUN_414d7b82(iVar1 + 0x10);
    }
  }
  return this;
}
