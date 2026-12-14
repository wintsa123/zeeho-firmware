// 功能：实现 GetObjectCallable：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetObjectCallable、GetObjectRequest::GetObjectRequest、FUN_00172cf0、FUN_00172030、FUN_0017cf3a，返回处理结果。
// 名称：GetObjectCallable
// 地址：0x1720a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetObjectCallable(AlibabaCloud::OSS::GetObjectRequest const&) const
    */

GetObjectRequest * AlibabaCloud::OSS::OssClient::GetObjectCallable(GetObjectRequest *param_1)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  int in_r1;
  GetObjectRequest *in_r2;
  undefined1 auStack_188 [8];
  undefined1 local_180 [8];
  GetObjectRequest aGStack_178 [328];
  function<void()> afStack_30 [16];
  undefined1 auStack_20 [12];

  GetObjectRequest::GetObjectRequest(aGStack_178,in_r2);
  FUN_00172cf0(auStack_188,local_180);
  FUN_00172030(local_180);
  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0017c552(auStack_20,auStack_188);
  FUN_00172d2c(afStack_30,auStack_20);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_30);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_30);
  FUN_0017206c(auStack_20);
  uVar1 = FUN_0017dc12(auStack_188);
  FUN_0017dc2a(param_1,uVar1);
  FUN_0017c50c(auStack_188);
  return param_1;
}
