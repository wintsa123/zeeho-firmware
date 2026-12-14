// 功能：QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear：清零共享指针并在原控制块非空时释放其引用。
// 名称：clear
// 地址：0x6e9c8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<QList<QSharedPointer<SetupItem> > >::clear() */

void __thiscall
QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
          (QSharedPointer<QList<QSharedPointer<SetupItem>>> *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  if (iVar1 != 0) {
    FUN_0006e95c();
  }
  return;
}
