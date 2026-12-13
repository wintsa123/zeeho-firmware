// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>,void>
// 地址：0x17f198
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::__future_base::_State_baseV2>::shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::ListObjectsResult> ()>,
   void>(std::shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::ListObjectsResult> ()> > const&) */

shared_ptr<std::__future_base::_State_baseV2> * __thiscall
std::shared_ptr<std::__future_base::_State_baseV2>::
shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>,void>
          (shared_ptr<std::__future_base::_State_baseV2> *this,shared_ptr *param_1)

{
  __shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>,void>
            ((__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
