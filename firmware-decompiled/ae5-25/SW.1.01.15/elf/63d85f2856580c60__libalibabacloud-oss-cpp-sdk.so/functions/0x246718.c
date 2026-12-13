// 功能：功能未能确认；可见对 __normal_iterator 的调用。
// 名称：operator-
// 地址：0x246718
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator-
          (__normal_iterator<char*,std::vector<char,std::allocator<char>>> *this,int param_1)

{
  undefined4 local_10;
  char *local_c;

  local_c = (char *)(*(int *)this - param_1);
  __normal_iterator((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_10,
                    &local_c);
  return local_10;
}
