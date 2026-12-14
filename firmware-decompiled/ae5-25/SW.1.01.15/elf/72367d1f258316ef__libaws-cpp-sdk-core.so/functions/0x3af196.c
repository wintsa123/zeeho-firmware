// 功能：分配并构造通用 HTTP 凭据提供器，把四个字符串参数（客户端名、端点、区域等）完美转发给构造函数。
// 名称：MakeShared<Aws::Auth::GeneralHTTPCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3af196
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider>
   Aws::MakeShared<Aws::Auth::GeneralHTTPCredentialsProvider, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&>(char
   const*, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Auth::GeneralHTTPCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (Aws *this,char *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  allocator<Aws::Auth::GeneralHTTPCredentialsProvider> aaStack_1c [8];

  std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::allocator(aaStack_1c);
  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  psVar2 = std::forward<std::__cxx11::string_const&>((type *)param_3);
  psVar3 = std::forward<std::__cxx11::string_const&>((type *)param_4);
  std::forward<std::__cxx11::string_const&>((type *)param_5);
  std::
  allocate_shared<Aws::Auth::GeneralHTTPCredentialsProvider,std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            ((allocator *)this,(string *)aaStack_1c,psVar1,psVar2,psVar3);
  std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::~allocator(aaStack_1c);
  return this;
}
