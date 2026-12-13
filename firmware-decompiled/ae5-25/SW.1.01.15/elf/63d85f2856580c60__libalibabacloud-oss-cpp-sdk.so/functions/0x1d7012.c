// 功能：vector：清除内容。
// 名称：clear
// 地址：0x1d7012
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::clear() */

void __thiscall
std::vector<void*,std::allocator<void*>>::clear(vector<void*,std::allocator<void*>> *this)

{
  _M_erase_at_end(this,*(void ***)this);
  return;
}
