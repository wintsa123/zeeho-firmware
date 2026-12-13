// 功能：构造 ResourceManagerReceiver 对象。
// 名称：ResourceManagerReceiver
// 地址：0x21aac
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ResourceManagerReceiver::ResourceManagerReceiver(resourcemanager::CRoleWarehouse*)
    */

ResourceManagerReceiver * __thiscall
resourcemanager::ResourceManagerReceiver::ResourceManagerReceiver
          (ResourceManagerReceiver *this,CRoleWarehouse *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x38770;
  *(CRoleWarehouse **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x387a0;
  return this;
}
