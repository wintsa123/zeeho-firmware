// 功能：实现 Parameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssRequest::Parameters_abi_cxx11_，返回处理结果，反编译提示：通过 *in_r1 + 0x20 处的函数指针间接调用。
// 名称：Parameters[abi:cxx11]
// 地址：0x19d9f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssRequest::Parameters[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::OssRequest::Parameters_abi_cxx11_(void)

{
  undefined4 in_r0;
  int *in_r1;

  (**(code **)(*in_r1 + 0x20))(in_r0,in_r1);
  return in_r0;
}
