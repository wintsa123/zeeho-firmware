// 功能：经 GOT 槽 0x664b88 转发到 动态符号表指定的目标，本件的实现位于 0x3cab4e，实际绑定由动态链接器决定。
// 名称：(*const*std::__addressof<bool(*const)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>(bool(*const&)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)))
// 地址：0x2eee6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool __const_std____addressof<bool(*const)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>_bool__const___std____cxx11__string_const__std____cxx11__string_const__std____cxx11__string___
               (void)

{
  bool bVar1;

  bVar1 = __const_std____addressof<bool(*const)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>_bool__const___std____cxx11__string_const__std____cxx11__string_const__std____cxx11__string___
                    ();
  return bVar1;
}
