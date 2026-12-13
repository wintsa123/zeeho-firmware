// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x19f490
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<void (unsigned int, long long, long long,
   void*)>::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

function<void(unsigned_int,long_long,long_long,void*)> * __thiscall
std::function<void(unsigned_int,long_long,long_long,void*)>::operator=
          (function<void(unsigned_int,long_long,long_long,void*)> *this,
          _func_decltype_nullptr *param_1)

{
  if (*(int *)(this + 8) != 0) {
    (**(code **)(this + 8))(this,this,3,*(code **)(this + 8),param_1);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  return this;
}
