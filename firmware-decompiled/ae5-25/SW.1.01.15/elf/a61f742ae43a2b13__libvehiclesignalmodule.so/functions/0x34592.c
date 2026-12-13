// 功能：功能未能确认；通过 this + 0xeb4 处的函数指针间接调用。
// 名称：TriggerErrorCallback
// 地址：0x34592
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::TriggerErrorCallback(std::shared_ptr<Aws::Transfer::TransferHandle
   const> const&, Aws::Client::AWSError<Aws::S3::S3Errors> const&) const */

void __thiscall
Aws::Transfer::TransferManager::TriggerErrorCallback
          (TransferManager *this,shared_ptr *param_1,AWSError *param_2)

{
  TransferManager *local_c;

  if (*(int *)(this + 0xeb0) != 0) {
    local_c = this;
    (**(code **)(this + 0xeb4))(this + 0xea8,&local_c,param_1,param_2,this);
  }
  return;
}
