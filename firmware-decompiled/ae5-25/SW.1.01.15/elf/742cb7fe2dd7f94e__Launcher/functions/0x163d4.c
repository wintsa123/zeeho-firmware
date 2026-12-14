// 功能：QSharedPointer 的成员指针转换运算符：空指针转换为空成员指针（0），非空转换为 -1 哨兵。
// 名称：operator.cast.to.*
// 地址：0x163d4
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Module>::operator spappframework::Module*
   QSharedPointer<spappframework::Module>::*() const */

Module_ * __thiscall QSharedPointer::operator_cast_to__(QSharedPointer *this)

{
  int iVar1;
  Module_ *pMVar2;

  iVar1 = QSharedPointer<spappframework::Module>::isNull
                    ((QSharedPointer<spappframework::Module> *)this);
  if (iVar1 == 0) {
    pMVar2 = (Module_ *)0x0;
  }
  else {
    pMVar2 = (Module_ *)0xffffffff;
  }
  return pMVar2;
}
