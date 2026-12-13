// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0x3c8e5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::default_delete<std::thread::_State>::TEMPNAMEPLACEHOLDERVALUE(std::thread::_State*) const */

void __thiscall
std::default_delete<std::thread::_State>::operator()
          (default_delete<std::thread::_State> *this,_State *param_1)

{
  if (param_1 != (_State *)0x0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return;
}
