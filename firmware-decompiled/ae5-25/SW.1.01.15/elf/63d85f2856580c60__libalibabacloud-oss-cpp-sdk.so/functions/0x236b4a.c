// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x236b4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::max_size() const */

undefined4 __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::max_size
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
