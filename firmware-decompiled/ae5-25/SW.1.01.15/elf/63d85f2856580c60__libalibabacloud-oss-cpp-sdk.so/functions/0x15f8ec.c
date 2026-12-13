// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
// 地址：0x15f8ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
               (ObjectIdentifier *param_1,ObjectIdentifier *param_2)

{
  _Construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
            (param_1,param_2);
  return;
}
