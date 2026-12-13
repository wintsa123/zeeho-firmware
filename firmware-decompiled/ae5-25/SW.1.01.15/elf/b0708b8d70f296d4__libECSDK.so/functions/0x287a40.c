// 功能：string：返回当前容量。
// 名称：capacity
// 地址：0x287a40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::capacity() const */

undefined4 __thiscall std::string::capacity(string *this)

{
  return *(undefined4 *)(*(int *)this + -8);
}
