// 功能：构造 Rule2 对象。
// 名称：Rule2
// 地址：0x407c4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule2::Rule2(DialogControl*) */

Rule2 * __thiscall Rule2::Rule2(Rule2 *this,DialogControl *param_1)

{
  BaseRule::BaseRule((BaseRule *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_00097c30;
  *(undefined4 *)(this + 0x10) = 0;
  return this;
}
