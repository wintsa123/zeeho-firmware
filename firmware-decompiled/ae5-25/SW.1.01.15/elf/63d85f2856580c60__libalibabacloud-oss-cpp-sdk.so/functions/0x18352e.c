// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x18352e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::construct<AlibabaCloud::OSS::SimpleCredentialsProvider,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string
   const&>(AlibabaCloud::OSS::SimpleCredentialsProvider*, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::
construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *this,
          SimpleCredentialsProvider *param_1,string *param_2,string *param_3,string *param_4)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  SimpleCredentialsProvider *this_00;

  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  psVar2 = std::forward<std::__cxx11::string_const&>((type *)param_3);
  psVar3 = std::forward<std::__cxx11::string_const&>((type *)param_4);
  this_00 = operator_new(0x4c,param_1);
  AlibabaCloud::OSS::SimpleCredentialsProvider::SimpleCredentialsProvider
            (this_00,psVar1,psVar2,psVar3);
  return;
}
