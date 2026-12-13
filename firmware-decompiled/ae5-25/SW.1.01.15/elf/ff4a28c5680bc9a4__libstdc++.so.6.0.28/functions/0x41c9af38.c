// 功能：析构 _State_base 对象。
// 名称：~_State_base
// 地址：0x41c9af38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_base::~_State_base() */

_State_base * __thiscall std::__future_base::_State_base::~_State_base(_State_base *this)

{
  code *pcVar1;
  undefined4 *puVar2;

  *(undefined ***)this = &PTR___State_base_41d63198;
  condition_variable::~condition_variable((condition_variable *)(this + 0x20));
  if (*(undefined4 **)(this + 4) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(this + 4);
    pcVar1 = (code *)*puVar2;
    if (pcVar1 != _Result<void>::_M_destroy) {
      (*pcVar1)();
      return this;
    }
    (*(code *)puVar2[2])();
  }
  return this;
}
