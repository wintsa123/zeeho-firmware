// 功能：解引用 _Deque_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x23f17a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<long, long&, long*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_Deque_iterator<long,long&,long*>::operator*(_Deque_iterator<long,long&,long*> *this)

{
  return *(undefined4 *)this;
}
