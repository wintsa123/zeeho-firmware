// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x217484
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::thread, std::allocator<std::thread> >::vector() */

vector<std::thread,std::allocator<std::thread>> * __thiscall
std::vector<std::thread,std::allocator<std::thread>>::vector
          (vector<std::thread,std::allocator<std::thread>> *this)

{
  _Vector_base<std::thread,std::allocator<std::thread>>::_Vector_base
            ((_Vector_base<std::thread,std::allocator<std::thread>> *)this);
  return this;
}
