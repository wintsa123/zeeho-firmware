// 功能：bitmap_allocator：在指定位置构造对象。
// 名称：construct
// 地址：0x41ca5a94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::bitmap_allocator<char>::construct(char*, char const&) */

bitmap_allocator<char> * __thiscall
__gnu_cxx::bitmap_allocator<char>::construct
          (bitmap_allocator<char> *this,char *param_1,char *param_2)

{
  *param_1 = *param_2;
  return this;
}
