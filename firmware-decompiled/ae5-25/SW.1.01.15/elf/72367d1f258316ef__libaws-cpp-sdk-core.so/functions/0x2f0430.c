// 功能：通过过程链接表转发对 std::__find_if 的调用。
// 名称：__find_if<char_const**,__gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>>
// 地址：0x2f0430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::
        __find_if<char_const**,__gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>>
                  (void)

{
  char **ppcVar1;

  ppcVar1 = __find_if<char_const**,__gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>>
                      ();
  return ppcVar1;
}
