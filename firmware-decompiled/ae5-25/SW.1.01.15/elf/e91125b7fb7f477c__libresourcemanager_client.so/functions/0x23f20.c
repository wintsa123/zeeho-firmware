// 功能：ClientPortReceiver：处理 Transact 事件。
// 名称：onTransact
// 地址：0x23f20
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::ClientPortReceiver::onTransact(android::Parcel const&,
   android::Parcel*) */

undefined4
resourcemanager::ClientPortImpl::ClientPortReceiver::onTransact(Parcel *param_1,Parcel *param_2)

{
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x10))();
  return 0xffffffff;
}
