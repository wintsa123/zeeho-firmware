// 功能：析构 function 对象。
// 名称：~function
// 地址：0x9d07c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface> ()>::~function() */

function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()> * __thiscall
std::function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()>::~function
          (function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
