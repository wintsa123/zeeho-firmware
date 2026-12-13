// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x23986a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<unsigned int*>::move_iterator(unsigned int*) */

move_iterator<unsigned_int*> * __thiscall
std::move_iterator<unsigned_int*>::move_iterator(move_iterator<unsigned_int*> *this,uint *param_1)

{
  *(uint **)this = param_1;
  return this;
}
