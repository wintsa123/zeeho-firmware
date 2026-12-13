// 功能：构造 Rule1 对象。
// 名称：Rule1
// 地址：0x403cc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule1::Rule1(DialogControl*) */

Rule1 * __thiscall Rule1::Rule1(Rule1 *this,DialogControl *param_1)

{
  BaseRule::BaseRule((BaseRule *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_00097bd8;
  *(undefined4 *)(this + 0x10) = 0;
  return this;
}
