// 功能：构造 QEventLoopLocker 对象。
// 名称：QEventLoopLocker
// 地址：0x415991d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoopLocker::QEventLoopLocker(QEventLoop*) */

QEventLoopLocker * __thiscall
QEventLoopLocker::QEventLoopLocker(QEventLoopLocker *this,QEventLoop *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  piVar1 = operator_new(8);
  *piVar1 = iVar2;
  piVar1[1] = 0;
  FUN_414d7b82(iVar2 + 0x40);
  *(int **)this = piVar1;
  return this;
}
