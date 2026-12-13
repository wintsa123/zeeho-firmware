// 功能：basic_string：返回当前容量。
// 名称：capacity
// 地址：0x3eb872
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::capacity() const */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::capacity
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _M_is_local(this);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(this + 0xc);
  }
  else {
    uVar2 = 0xf;
  }
  return uVar2;
}
