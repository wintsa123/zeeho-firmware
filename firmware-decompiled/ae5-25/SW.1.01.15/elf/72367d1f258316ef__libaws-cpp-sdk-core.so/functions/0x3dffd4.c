// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::GeneralHTTPCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3dffd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::construct<Aws::Auth::GeneralHTTPCredentialsProvider,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&>(Aws::Auth::GeneralHTTPCredentialsProvider*, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::
construct<Aws::Auth::GeneralHTTPCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider> *this,
          GeneralHTTPCredentialsProvider *param_1,string *param_2,string *param_3,string *param_4,
          string *param_5)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;
  GeneralHTTPCredentialsProvider *pGVar5;
  function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
  afStack_30 [20];

  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  psVar2 = std::forward<std::__cxx11::string_const&>((type *)param_3);
  psVar3 = std::forward<std::__cxx11::string_const&>((type *)param_4);
  psVar4 = std::forward<std::__cxx11::string_const&>((type *)param_5);
  std::function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
  ::
  function<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string),void,void>
            (afStack_30,Aws::Auth::GeneralHTTPCredentialsProvider::ShouldCreateGeneralHTTPProvider);
  pGVar5 = operator_new(0x158,param_1);
  Aws::Auth::GeneralHTTPCredentialsProvider::GeneralHTTPCredentialsProvider
            (pGVar5,psVar1,psVar2,psVar3,psVar4,300000,afStack_30);
  std::function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
  ::~function(afStack_30);
  return;
}
