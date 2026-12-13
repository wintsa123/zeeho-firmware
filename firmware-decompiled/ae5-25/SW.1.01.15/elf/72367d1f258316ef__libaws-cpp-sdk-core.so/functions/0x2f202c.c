// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x2f202c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)>::~function
          (function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)> *this)

{
  ~function(this);
  return;
}
