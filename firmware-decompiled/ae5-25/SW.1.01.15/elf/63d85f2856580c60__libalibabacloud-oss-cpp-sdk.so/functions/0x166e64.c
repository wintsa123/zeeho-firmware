// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<AlibabaCloud::OSS::Json::PathArgument_const*>
// 地址：0x166e64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PathArgument **
std::__copy_move<true,true,std::random_access_iterator_tag>::
__copy_m<AlibabaCloud::OSS::Json::PathArgument_const*>
          (PathArgument **param_1,PathArgument **param_2,PathArgument **param_3)

{
  PathArgument **ppPVar1;

  ppPVar1 = __copy_m<AlibabaCloud::OSS::Json::PathArgument_const*>(param_1,param_2,param_3);
  return ppPVar1;
}
