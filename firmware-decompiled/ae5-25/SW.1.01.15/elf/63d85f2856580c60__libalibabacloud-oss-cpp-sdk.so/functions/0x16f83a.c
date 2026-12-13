// 功能：功能未能确认；可见对 SetBucketStorageCapacityRequest 的调用。
// 名称：SetBucketStorageCapacity
// 地址：0x16f83a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketStorageCapacity(std::__cxx11::string const&, long long)
   const */

string * AlibabaCloud::OSS::OssClient::SetBucketStorageCapacity(string *param_1,longlong param_2)

{
  undefined4 uVar1;
  int in_r1;
  longlong in_stack_00000000;
  SetBucketStorageCapacityRequest aSStack_90 [132];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  SetBucketStorageCapacityRequest::SetBucketStorageCapacityRequest
            (aSStack_90,(string *)param_2,in_stack_00000000);
  FUN_001899ae(param_1,uVar1,aSStack_90);
  SetBucketStorageCapacityRequest::~SetBucketStorageCapacityRequest(aSStack_90);
  return param_1;
}
