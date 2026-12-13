// 功能：构造 __recursive_mutex_base 对象。
// 名称：__recursive_mutex_base
// 地址：0x3321d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__recursive_mutex_base::__recursive_mutex_base() */

__recursive_mutex_base * __thiscall
std::__recursive_mutex_base::__recursive_mutex_base(__recursive_mutex_base *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
