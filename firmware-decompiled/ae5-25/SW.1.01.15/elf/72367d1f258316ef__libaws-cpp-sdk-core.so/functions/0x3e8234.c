// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3e8234
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (void*)>::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

function<void(void*)> * __thiscall
std::function<void(void*)>::operator=(function<void(void*)> *this,_func_decltype_nullptr *param_1)

{
  if (*(int *)(this + 8) != 0) {
    (**(code **)(this + 8))(this,this,3,*(code **)(this + 8),param_1);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  return this;
}
