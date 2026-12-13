// 功能：析构 TaskWrapper 对象。
// 名称：~TaskWrapper
// 地址：0x401c66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TaskWrapper::~TaskWrapper() */

TaskWrapper * __thiscall Aws::Crt::Io::TaskWrapper::~TaskWrapper(TaskWrapper *this)

{
  std::function<void(Aws::Crt::Io::TaskStatus)>::~function
            ((function<void(Aws::Crt::Io::TaskStatus)> *)(this + 0x44));
  return this;
}
