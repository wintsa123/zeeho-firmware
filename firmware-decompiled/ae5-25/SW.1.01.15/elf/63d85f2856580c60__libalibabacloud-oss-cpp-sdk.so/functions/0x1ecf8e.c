// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x1ecf8e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>::operator*
          (move_iterator<AlibabaCloud::OSS::LifecycleRule*> *this)

{
  return *(undefined4 *)this;
}
