// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x1ecf6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<AlibabaCloud::OSS::LifecycleRule*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>::operator++
          (move_iterator<AlibabaCloud::OSS::LifecycleRule*> *this)

{
  *(int *)this = *(int *)this + 0xb0;
  return this;
}
