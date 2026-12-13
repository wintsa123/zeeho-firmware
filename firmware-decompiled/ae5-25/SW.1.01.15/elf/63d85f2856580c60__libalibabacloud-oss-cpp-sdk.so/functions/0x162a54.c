// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::OssError>
// 地址：0x162a54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OssError * std::forward<AlibabaCloud::OSS::OssError>(type *param_1)

{
  OssError *pOVar1;

  pOVar1 = forward<AlibabaCloud::OSS::OssError>(param_1);
  return pOVar1;
}
