// 功能：功能未能确认；可见对 Aws::Transfer::PartState::OnDataTransferred、__shared_count 的调用。
// 名称：FUN_00035fb6
// 地址：0x35fb6
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00035fb6(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  shared_ptr *psVar2;
  undefined4 *puStack_18;
  undefined4 uStack_14;

  puVar1 = (undefined4 *)*param_1;
  puStack_18 = param_3;
  uStack_14 = param_4;
  Aws::Transfer::PartState::OnDataTransferred(CONCAT44(param_2,puVar1[4]),(shared_ptr *)*param_3);
  psVar2 = (shared_ptr *)*puVar1;
  std::__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Transfer::TransferHandle,void>
            ((__shared_ptr<Aws::Transfer::TransferHandle_const,(__gnu_cxx::_Lock_policy)2> *)
             &puStack_18,(__shared_ptr *)(puVar1 + 2));
  Aws::Transfer::TransferManager::TriggerUploadProgressCallback(psVar2);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_14);
  return;
}
