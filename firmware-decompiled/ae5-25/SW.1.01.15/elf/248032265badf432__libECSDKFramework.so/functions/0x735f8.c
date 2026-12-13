// 功能：构造 ValueConstIterator 对象。
// 名称：ValueConstIterator
// 地址：0x735f8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueConstIterator::ValueConstIterator(Json::ValueIterator const&) */

ValueConstIterator * __thiscall
Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this,ValueIterator *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = SUB41(uVar1,0);
  return this;
}
