// 功能：析构 DefaultLogSystem 对象。
// 名称：~DefaultLogSystem
// 地址：0x3900c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultLogSystem::~DefaultLogSystem() */

DefaultLogSystem * __thiscall
Aws::Utils::Logging::DefaultLogSystem::~DefaultLogSystem(DefaultLogSystem *this)

{
  ~DefaultLogSystem(this);
  operator_delete(this);
  return this;
}
