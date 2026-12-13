// 功能：构造 MD5 对象。
// 名称：MD5
// 地址：0x194800
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::MD5(std::__cxx11::string const&) */

MD5 * __thiscall MD5::MD5(MD5 *this,string *param_1)

{
  reset(this);
  update(this,param_1);
  return this;
}
