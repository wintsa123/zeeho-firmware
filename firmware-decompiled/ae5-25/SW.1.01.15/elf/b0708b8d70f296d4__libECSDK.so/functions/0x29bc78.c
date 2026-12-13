// 功能：wstring：返回以空字符结尾的字符串指针。
// 名称：c_str
// 地址：0x29bc78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::c_str() const */

undefined4 __thiscall std::wstring::c_str(wstring *this)

{
  return *(undefined4 *)this;
}
