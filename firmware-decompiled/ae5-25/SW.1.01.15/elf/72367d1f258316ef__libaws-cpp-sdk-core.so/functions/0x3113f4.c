// 功能：通过过程链接表转发对 std::make_pair 的调用。
// 名称：make_pair<std::__cxx11::string,Aws::Utils::DocumentView>
// 地址：0x3113f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_pair<std::__cxx11::string,Aws::Utils::DocumentView>
               (string *param_1,DocumentView *param_2)

{
  make_pair<std::__cxx11::string,Aws::Utils::DocumentView>(param_1,param_2);
  return;
}
