// 功能：析构 function 对象。
// 名称：~function
// 地址：0x401c4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Io::TaskStatus)>::~function() */

function<void(Aws::Crt::Io::TaskStatus)> * __thiscall
std::function<void(Aws::Crt::Io::TaskStatus)>::~function
          (function<void(Aws::Crt::Io::TaskStatus)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
