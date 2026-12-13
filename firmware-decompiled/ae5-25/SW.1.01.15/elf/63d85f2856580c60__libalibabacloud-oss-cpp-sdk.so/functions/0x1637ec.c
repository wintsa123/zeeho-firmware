// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
// 地址：0x1637ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifecycleRule *
std::
uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
          (void)

{
  LifecycleRule *pLVar1;

  pLVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
                     ();
  return pLVar1;
}
