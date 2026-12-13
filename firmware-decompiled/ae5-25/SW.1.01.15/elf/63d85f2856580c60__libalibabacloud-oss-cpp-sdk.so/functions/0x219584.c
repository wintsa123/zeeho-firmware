// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x219584
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::thread, std::allocator<std::thread> >::size() const */

int __thiscall
std::vector<std::thread,std::allocator<std::thread>>::size
          (vector<std::thread,std::allocator<std::thread>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
