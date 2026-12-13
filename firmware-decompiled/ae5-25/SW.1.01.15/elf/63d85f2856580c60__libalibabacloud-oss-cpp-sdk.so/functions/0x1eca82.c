// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x1eca82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>::move_iterator(AlibabaCloud::OSS::LifecycleRule*)
    */

move_iterator<AlibabaCloud::OSS::LifecycleRule*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>::move_iterator
          (move_iterator<AlibabaCloud::OSS::LifecycleRule*> *this,LifecycleRule *param_1)

{
  *(LifecycleRule **)this = param_1;
  return this;
}
