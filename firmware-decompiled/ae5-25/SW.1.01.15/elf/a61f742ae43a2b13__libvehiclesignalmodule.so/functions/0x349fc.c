// 功能：功能未能确认。
// 名称：TriggerUploadProgressCallback
// 地址：0x349fc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::TriggerUploadProgressCallback(std::shared_ptr<Aws::Transfer::TransferHandle
   const> const&) const */

void Aws::Transfer::TransferManager::TriggerUploadProgressCallback(shared_ptr *param_1)

{
  shared_ptr *in_r1;

  if (*(int *)(param_1 + 0xe70) == 0) {
    return;
  }
  std::
  function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
  ::operator()((function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
                *)(param_1 + 0xe68),(TransferManager *)param_1,in_r1);
  return;
}
