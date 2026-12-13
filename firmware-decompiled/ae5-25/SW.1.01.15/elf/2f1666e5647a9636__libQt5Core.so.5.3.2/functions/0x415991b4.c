// 功能：构造 QEventLoopLocker 对象。
// 名称：QEventLoopLocker
// 地址：0x415991b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoopLocker::QEventLoopLocker(QThread*) */

QEventLoopLocker * __thiscall
QEventLoopLocker::QEventLoopLocker(QEventLoopLocker *this,QThread *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  piVar1 = operator_new(8);
  *piVar1 = iVar2;
  piVar1[1] = 1;
  FUN_414d7b82(iVar2 + 0x44);
  *(int **)this = piVar1;
  return this;
}
