// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x421fc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::~vector() */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::~vector(vector<int,std::allocator<int>> *this)

{
  _Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this);
  return this;
}
