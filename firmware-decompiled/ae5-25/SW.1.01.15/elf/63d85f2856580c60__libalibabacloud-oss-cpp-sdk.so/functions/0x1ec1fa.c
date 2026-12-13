// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x1ec1fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >::vector(std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition> >&&) */

vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
* __thiscall
std::
vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
::vector(vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
         *this,vector *param_1)

{
  _Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::_Vector_base((_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                  *)this,(_Vector_base *)param_1);
  return this;
}
