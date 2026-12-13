// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x20814
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>::
push_back(vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
          *this,ArbitrationMaterial *param_1)

{
  push_back(this,param_1);
  return;
}
