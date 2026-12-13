// 功能：string：返回以空字符结尾的字符串指针。
// 名称：c_str
// 地址：0x287b1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::c_str() const */

undefined4 __thiscall std::string::c_str(string *this)

{
  return *(undefined4 *)this;
}
