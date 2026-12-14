// 功能：实现 operator-：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、__normal_iterator。
// 名称：operator-
// 地址：0x233960
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int, std::allocator<unsigned
   int> > >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
operator-(__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
          *this,int param_1)

{
  undefined4 local_10;
  uint *local_c;

  local_c = (uint *)(param_1 * -4 + *(int *)this);
  __normal_iterator((__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                     *)&local_10,&local_c);
  return local_10;
}
