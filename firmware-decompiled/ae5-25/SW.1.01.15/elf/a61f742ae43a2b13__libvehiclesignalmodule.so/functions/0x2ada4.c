// 功能：通过过程链接表转发对 Aws::Transfer::TransferManager::HandleGetObjectResponse 的调用。
// 名称：HandleGetObjectResponse
// 地址：0x2ada4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Transfer::TransferManager::HandleGetObjectResponse
          (TransferManager *this,S3Client *param_1,GetObjectRequest *param_2,Outcome *param_3,
          shared_ptr *param_4)

{
  HandleGetObjectResponse(this,param_1,param_2,param_3,param_4);
  return;
}
