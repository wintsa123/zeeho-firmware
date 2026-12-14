// 功能：内部函数：作为内部辅助例程执行数据处理；反编译提示：通过 *piVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_0017dd5a
// 地址：0x17dd5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0017dd5a(shared_ptr *param_1)

{
  int *piVar1;

  std::__future_base::_State_baseV2::
  _S_check<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>>
            (param_1);
  piVar1 = (int *)std::
                  __shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_1);
  (**(code **)(*piVar1 + 0x10))(piVar1);
  return;
}
