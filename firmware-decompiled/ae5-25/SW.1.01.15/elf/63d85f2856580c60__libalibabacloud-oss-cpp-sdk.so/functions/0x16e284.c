// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,AlibabaCloud::OSS::Json::Reader::StructuredError*>
// 地址：0x16e284
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

StructuredError *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,AlibabaCloud::OSS::Json::Reader::StructuredError*>
          (void)

{
  StructuredError *pSVar1;

  pSVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,AlibabaCloud::OSS::Json::Reader::StructuredError*>
                     ();
  return pSVar1;
}
