// 功能：析构 DefaultExecutor 对象。
// 名称：~DefaultExecutor
// 地址：0x392cd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::DefaultExecutor::~DefaultExecutor() */

DefaultExecutor * __thiscall
Aws::Utils::Threading::DefaultExecutor::~DefaultExecutor(DefaultExecutor *this)

{
  ~DefaultExecutor(this);
  operator_delete(this);
  return this;
}
