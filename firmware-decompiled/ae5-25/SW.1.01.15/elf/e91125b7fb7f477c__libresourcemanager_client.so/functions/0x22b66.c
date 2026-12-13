// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x22b66
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::vector<resourcemanager::ArbitrationMaterial,
   std::allocator<resourcemanager::ArbitrationMaterial> >::~vector() */

vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>> *
__thiscall
std::
vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>::
~vector(vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
        *this)

{
  _Destroy_aux<false>::__destroy<resourcemanager::ArbitrationMaterial*>
            (*(ArbitrationMaterial **)this,*(ArbitrationMaterial **)(this + 4));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
