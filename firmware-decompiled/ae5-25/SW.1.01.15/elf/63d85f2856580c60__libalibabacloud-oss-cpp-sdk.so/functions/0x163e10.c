// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>const>
// 地址：0x163e10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

list * std::
       __addressof<std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>const>
                 (list *param_1)

{
  list *plVar1;

  plVar1 = __addressof<std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>const>
                     (param_1);
  return plVar1;
}
