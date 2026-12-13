// 功能：QSharedPointer：判断是否为 Null。
// 名称：isNull
// 地址：0x16496
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Module>::isNull() const */

bool __thiscall
QSharedPointer<spappframework::Module>::isNull(QSharedPointer<spappframework::Module> *this)

{
  int iVar1;

  iVar1 = data(this);
  return iVar1 == 0;
}
