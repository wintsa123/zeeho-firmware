// 功能：wstring：取得内容长度。
// 名称：length
// 地址：0x29bb7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::length() const */

undefined4 __thiscall std::wstring::length(wstring *this)

{
  return *(undefined4 *)(*(int *)this + -0xc);
}
