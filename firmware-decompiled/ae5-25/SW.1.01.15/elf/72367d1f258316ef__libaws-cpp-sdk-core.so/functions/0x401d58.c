// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x401d58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Io::TaskStatus)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void
   (Aws::Crt::Io::TaskStatus)>&&) */

function<void(Aws::Crt::Io::TaskStatus)> * __thiscall
std::function<void(Aws::Crt::Io::TaskStatus)>::operator=
          (function<void(Aws::Crt::Io::TaskStatus)> *this,function *param_1)

{
  type *ptVar1;
  function<void(Aws::Crt::Io::TaskStatus)> afStack_18 [16];

  ptVar1 = move<std::function<void(Aws::Crt::Io::TaskStatus)>&>(param_1);
  function(afStack_18,(function *)ptVar1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
