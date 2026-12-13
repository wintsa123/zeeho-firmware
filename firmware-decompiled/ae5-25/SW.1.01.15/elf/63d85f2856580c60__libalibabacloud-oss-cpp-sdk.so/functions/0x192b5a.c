// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x192b5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<void (unsigned int, long long, long long,
   void*)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void (unsigned int, long long, long long, void*)>
   const&) */

function<void(unsigned_int,long_long,long_long,void*)> * __thiscall
std::function<void(unsigned_int,long_long,long_long,void*)>::operator=
          (function<void(unsigned_int,long_long,long_long,void*)> *this,function *param_1)

{
  function<void(unsigned_int,long_long,long_long,void*)> afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
