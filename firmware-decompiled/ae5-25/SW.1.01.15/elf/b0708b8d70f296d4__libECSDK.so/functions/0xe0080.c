// 功能：通过过程链接表转发对 MD5::digest 的调用。
// 名称：digest
// 地址：0xe0080
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall MD5::digest(MD5 *this)

{
  digest(this);
  return;
}
