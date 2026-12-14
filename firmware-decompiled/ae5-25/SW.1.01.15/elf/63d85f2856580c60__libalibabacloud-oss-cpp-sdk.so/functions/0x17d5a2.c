// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_M_empty、std::__throw_bad_function_call、std::forward<AlibabaCloud::OSS::OssClient_const*>、std::forward<AlibabaCloud::OSS::ListObjectsRequest_const&>、FUN_0017eca2，根据条件分支处理。
// 名称：FUN_0017d5a2
// 地址：0x17d5a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0017d5a2(_Function_base *param_1,undefined4 param_2,type *param_3,undefined4 param_4,
                 type *param_5)

{
  _Function_base *p_Var1;
  int iVar2;
  OssClient **ppOVar3;
  ListObjectsRequest *pLVar4;
  undefined4 uVar5;
  shared_ptr *psVar6;
  code *pcVar7;
  undefined4 local_28;
  _Function_base *local_24;

  local_28 = param_2;
  local_24 = param_1;
  iVar2 = std::_Function_base::_M_empty(param_1);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  p_Var1 = local_24;
  pcVar7 = *(code **)(local_24 + 0xc);
  ppOVar3 = std::forward<AlibabaCloud::OSS::OssClient_const*>((type *)&local_28);
  pLVar4 = std::forward<AlibabaCloud::OSS::ListObjectsRequest_const&>(param_3);
  uVar5 = FUN_0017eca2(param_4);
  psVar6 = std::forward<std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>const&>(param_5)
  ;
  (*pcVar7)(p_Var1,ppOVar3,pLVar4,uVar5,psVar6);
  return;
}
