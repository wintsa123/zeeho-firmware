// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3e8268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool ()>::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

function<bool()> * __thiscall
std::function<bool()>::operator=(function<bool()> *this,_func_decltype_nullptr *param_1)

{
  if (*(int *)(this + 8) != 0) {
    (**(code **)(this + 8))(this,this,3,*(code **)(this + 8),param_1);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  return this;
}
