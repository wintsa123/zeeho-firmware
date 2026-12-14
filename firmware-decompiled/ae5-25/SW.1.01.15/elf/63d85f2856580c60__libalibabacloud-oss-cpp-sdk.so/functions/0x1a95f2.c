// 功能：实现 operator+：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、__normal_iterator，读写参数对象字段。
// 名称：operator+
// 地址：0x1a95f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
operator+(__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          *this,int param_1)

{
  undefined4 local_10;
  uchar *local_c;

  local_c = (uchar *)(param_1 + *(int *)this);
  __normal_iterator((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_10,&local_c);
  return local_10;
}
