// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0x24536c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<unsigned int*>::base() const */

undefined4 __thiscall std::move_iterator<unsigned_int*>::base(move_iterator<unsigned_int*> *this)

{
  return *(undefined4 *)this;
}
