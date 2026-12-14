// 功能：实现 __destroy<resourcemanager::ResourceState*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<resourcemanager::ResourceState*>、std::__cxx11::string::_M_dispose，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__destroy<resourcemanager::ResourceState*>
// 地址：0x22b7e
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<resourcemanager::ResourceState*>(resourcemanager::ResourceState*,
   resourcemanager::ResourceState*) */

void std::_Destroy_aux<false>::__destroy<resourcemanager::ResourceState*>
               (ResourceState *param_1,ResourceState *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    std::__cxx11::string::_M_dispose();
  }
  return;
}
