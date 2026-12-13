// 功能：deque：判断是否为空。
// 名称：empty
// 地址：0x23b816
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::empty() const */

bool __thiscall std::deque<long,std::allocator<long>>::empty(deque<long,std::allocator<long>> *this)

{
  bool bVar1;

  bVar1 = std::operator==(this + 0x18,this + 8);
  return bVar1;
}
