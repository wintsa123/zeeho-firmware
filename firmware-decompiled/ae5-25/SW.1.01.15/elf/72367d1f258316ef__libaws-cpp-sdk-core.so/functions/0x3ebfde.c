// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3ebfde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Crt::JsonView*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::move_iterator<Aws::Crt::JsonView*>::operator*(move_iterator<Aws::Crt::JsonView*> *this)

{
  return *(undefined4 *)this;
}
