// 功能：已设置传输状态回调时，通过函数对象转发当前传输句柄。
// 名称：TriggerTransferStatusUpdatedCallback
// 地址：0x34a24
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::TriggerTransferStatusUpdatedCallback(std::shared_ptr<Aws::Transfer::TransferHandle
   const> const&) const */

void Aws::Transfer::TransferManager::TriggerTransferStatusUpdatedCallback(shared_ptr *param_1)

{
  shared_ptr *in_r1;

  if (*(int *)(param_1 + 0xe90) == 0) {
    return;
  }
  std::
  function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
  ::operator()((function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
                *)(param_1 + 0xe88),(TransferManager *)param_1,in_r1);
  return;
}
