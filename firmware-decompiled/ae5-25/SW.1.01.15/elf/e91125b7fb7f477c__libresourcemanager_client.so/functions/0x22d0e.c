// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：__uninit_copy<resourcemanager::ResourceState_const*,resourcemanager::ResourceState*>
// 地址：0x22d0e
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ResourceState*
   std::__uninitialized_copy<false>::__uninit_copy<resourcemanager::ResourceState const*,
   resourcemanager::ResourceState*>(resourcemanager::ResourceState const*,
   resourcemanager::ResourceState const*, resourcemanager::ResourceState*) */

ResourceState *
std::__uninitialized_copy<false>::
__uninit_copy<resourcemanager::ResourceState_const*,resourcemanager::ResourceState*>
          (ResourceState *param_1,ResourceState *param_2,ResourceState *param_3)

{
  string *psVar1;
  ResourceState *this;

  this = param_3 + 8;
  for (psVar1 = (string *)(param_1 + 8); param_2 != (ResourceState *)(psVar1 + -8);
      psVar1 = psVar1 + 0x24) {
    *(undefined4 *)(this + -8) = *(undefined4 *)(psVar1 + -8);
    *(undefined4 *)(this + -4) = *(undefined4 *)(psVar1 + -4);
    std::__cxx11::string::string((string *)this,psVar1);
    *(string *)(this + 0x18) = psVar1[0x18];
    this = (ResourceState *)(this + 0x24);
  }
  return this + -8;
}
