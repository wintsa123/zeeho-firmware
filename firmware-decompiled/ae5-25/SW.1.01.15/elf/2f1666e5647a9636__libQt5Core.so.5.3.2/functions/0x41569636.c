// 功能：构造 QUrlQuery 对象。
// 名称：QUrlQuery
// 地址：0x41569636
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::QUrlQuery(QUrlQuery const&) */

QUrlQuery * __thiscall QUrlQuery::QUrlQuery(QUrlQuery *this,QUrlQuery *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414f55b6();
  }
  return this;
}
