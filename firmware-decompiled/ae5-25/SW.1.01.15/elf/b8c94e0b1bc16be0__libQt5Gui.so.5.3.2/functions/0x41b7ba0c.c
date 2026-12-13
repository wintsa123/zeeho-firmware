// 功能：构造 QPaintEngineEx 对象。
// 名称：QPaintEngineEx
// 地址：0x41b7ba0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::QPaintEngineEx(QPaintEngineExPrivate&) */

QPaintEngineEx * __thiscall
QPaintEngineEx::QPaintEngineEx(QPaintEngineEx *this,QPaintEngineExPrivate *param_1)

{
  QPaintEngine::QPaintEngine((QPaintEngine *)this,param_1,0xffffffff);
  *(undefined **)this = &DAT_41bf285c;
  this[0xc] = (QPaintEngineEx)((byte)this[0xc] | 4);
  return this;
}
