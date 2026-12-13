// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
// 地址：0x16de88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
               (Tag *param_1,Tag *param_2)

{
  _Construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>(param_1,param_2);
  return;
}
