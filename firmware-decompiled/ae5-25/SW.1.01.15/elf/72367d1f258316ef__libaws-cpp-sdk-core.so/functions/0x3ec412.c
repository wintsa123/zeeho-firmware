// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3ec412
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >
   const, Aws::Crt::JsonView>::~pair() */

pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>
* __thiscall
std::
pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>
::~pair(pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>
        *this)

{
  __cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::~basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)this);
  return this;
}
