// 功能：功能未能确认；可见对 final 的调用。
// 名称：digest
// 地址：0x1948a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::digest() */

MD5 * __thiscall MD5::digest(MD5 *this)

{
  if (this[0x68] == (MD5)0x0) {
    this[0x68] = (MD5)0x1;
    final(this);
  }
  return this + 0x58;
}
