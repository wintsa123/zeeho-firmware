// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x1ece84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>::operator++
          (move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> *this)

{
  *(int *)this = *(int *)this + 0x20;
  return this;
}
