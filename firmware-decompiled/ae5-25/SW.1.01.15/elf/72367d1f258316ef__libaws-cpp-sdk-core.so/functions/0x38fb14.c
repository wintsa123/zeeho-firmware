// 功能：ConsoleLogSystem 输出：将格式化后的日志语句写入 std::cout 并换行/刷新。
// 名称：ProcessFormattedStatement
// 地址：0x38fb14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::ConsoleLogSystem::ProcessFormattedStatement(std::__cxx11::string&&) */

void __thiscall
Aws::Utils::Logging::ConsoleLogSystem::ProcessFormattedStatement
          (ConsoleLogSystem *this,string *param_1)

{
  std::operator<<((ostream *)&std::cout,param_1);
  return;
}
