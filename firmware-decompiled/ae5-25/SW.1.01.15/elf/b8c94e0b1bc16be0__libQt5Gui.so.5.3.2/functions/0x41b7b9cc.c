// 功能：构造 QPaintEngineEx 对象。
// 名称：QPaintEngineEx
// 地址：0x41b7b9cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::QPaintEngineEx() */

QPaintEngineEx * __thiscall QPaintEngineEx::QPaintEngineEx(QPaintEngineEx *this)

{
  QPaintEngineExPrivate *this_00;

  this_00 = operator_new(0x118);
  QPaintEngineExPrivate::QPaintEngineExPrivate(this_00);
  QPaintEngine::QPaintEngine((QPaintEngine *)this,this_00,0xffffffff);
  *(undefined **)this = &DAT_41bf285c;
  this[0xc] = (QPaintEngineEx)((byte)this[0xc] | 4);
  return this;
}
