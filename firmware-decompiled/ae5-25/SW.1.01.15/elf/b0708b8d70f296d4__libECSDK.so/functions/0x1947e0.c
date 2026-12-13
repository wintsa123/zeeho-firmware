// 功能：构造 MD5 对象。
// 名称：MD5
// 地址：0x1947e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::MD5(std::ifstream&) */

MD5 * __thiscall MD5::MD5(MD5 *this,ifstream *param_1)

{
  reset(this);
  update(this,param_1);
  return this;
}
