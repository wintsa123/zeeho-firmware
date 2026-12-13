// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
// 地址：0x16012c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

LifecycleRule *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
          (void)

{
  LifecycleRule *pLVar1;

  pLVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
                     ();
  return pLVar1;
}
