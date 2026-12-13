// 功能：析构 function 对象。
// 名称：~function
// 地址：0x17aca6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<std::iostream > ()>::~function() */

function<std::shared_ptr<std::iostream>()> * __thiscall
std::function<std::shared_ptr<std::iostream>()>::~function
          (function<std::shared_ptr<std::iostream>()> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
