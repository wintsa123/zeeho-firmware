// 功能：构造 QUrl 对象。
// 名称：QUrl
// 地址：0x415641b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::QUrl(QUrl const&) */

QUrl * __thiscall QUrl::QUrl(QUrl *this,QUrl *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82();
  }
  return this;
}
