// 功能：通过过程链接表转发对 MD5::reset 的调用。
// 名称：reset
// 地址：0xe1bd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall MD5::reset(MD5 *this)

{
  reset(this);
  return;
}
