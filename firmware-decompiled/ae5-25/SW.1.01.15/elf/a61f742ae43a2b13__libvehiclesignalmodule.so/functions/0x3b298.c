// 功能：功能未能确认；可见对 Aws::Transfer::TransferManager::DoDownload、Aws::Transfer::TransferManager::RemoveTask 的调用。
// 名称：FUN_0003b298
// 地址：0x3b298
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_0003b298(undefined4 *param_1)

{
  param_1 = (undefined4 *)*param_1;
  Aws::Transfer::TransferManager::DoDownload
            ((TransferManager *)*param_1,(shared_ptr *)(param_1 + 2));
  Aws::Transfer::TransferManager::RemoveTask((shared_ptr *)*param_1);
  return;
}
