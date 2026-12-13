// 功能：构造 QUrlQuery 对象。
// 名称：QUrlQuery
// 地址：0x41569d3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::QUrlQuery(QString const&) */

QUrlQuery * __thiscall QUrlQuery::QUrlQuery(QUrlQuery *this,QString *param_1)

{
  void *pvVar1;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    *(undefined4 *)this = 0;
  }
  else {
    pvVar1 = operator_new(0xc);
    FUN_4156a3a8(pvVar1,param_1);
    *(void **)this = pvVar1;
    FUN_414f55b6(pvVar1);
  }
  return this;
}
