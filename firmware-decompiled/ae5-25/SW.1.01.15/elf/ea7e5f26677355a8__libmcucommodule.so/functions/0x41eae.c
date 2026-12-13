// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41eae
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleManager>::~QSharedPointer() */

QSharedPointer<spappframework::ModuleManager> * __thiscall
QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
          (QSharedPointer<spappframework::ModuleManager> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00041e78();
  }
  return this;
}
