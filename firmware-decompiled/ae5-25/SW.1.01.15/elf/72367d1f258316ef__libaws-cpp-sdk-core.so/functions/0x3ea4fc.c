// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x3ea4fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::JsonObject, Aws::Crt::StlAllocator<Aws::Crt::JsonObject> >::begin() const
    */

undefined4 __thiscall
std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>::begin
          (vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>> *this)

{
  undefined4 local_10;
  JsonObject *local_c;

  local_c = *(JsonObject **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
  ::__normal_iterator((__normal_iterator<Aws::Crt::JsonObject_const*,std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>>
                       *)&local_10,&local_c);
  return local_10;
}
