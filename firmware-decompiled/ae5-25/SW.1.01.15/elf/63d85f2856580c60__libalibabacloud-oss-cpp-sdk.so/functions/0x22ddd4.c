// 功能：内部函数：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit、basic_regex，使用字符串 "((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9][0-9]|…"，并访问全局量 DAT_00280a3c，根据条件分支处理。
// 名称：FUN_0022ddd4
// 地址：0x22ddd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0022ddd4(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00280a3c);
    __aeabi_atexit(&DAT_00280a3c,std::ios_base::Init::~Init,&DAT_0027c080);
    std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::basic_regex
              ((basic_regex<char,std::__cxx11::regex_traits<char>> *)&DAT_00280a40,
               "((25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9][0-9]|[0-9])\\.){3}(25[0-5]|2[0-4][0-9]|1[0-9][0-9]|[1-9][0-9]|[0-9])"
               ,0x10);
    __aeabi_atexit(&DAT_00280a40,
                   std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::~basic_regex,
                   &DAT_0027c080);
    std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::basic_regex
              ((basic_regex<char,std::__cxx11::regex_traits<char>> *)&DAT_00280a50,
               "^[a-z0-9][a-z0-9\\-]{1,61}[a-z0-9]$",0x10);
    __aeabi_atexit(&DAT_00280a50,
                   std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::~basic_regex,
                   &DAT_0027c080);
    std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::basic_regex
              ((basic_regex<char,std::__cxx11::regex_traits<char>> *)&DAT_00280a60,
               "^[a-zA-Z][a-zA-Z0-9\\-]{0,31}$",0x10);
    __aeabi_atexit(&DAT_00280a60,
                   std::__cxx11::basic_regex<char,std::__cxx11::regex_traits<char>>::~basic_regex,
                   &DAT_0027c080);
  }
  return;
}
