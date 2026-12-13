// 功能：构造 MD5 对象。
// 名称：MD5
// 地址：0x19474c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::MD5(void const*, unsigned int) */

MD5 * __thiscall MD5::MD5(MD5 *this,void *param_1,uint param_2)

{
  reset(this);
  update(this,(uint)param_1);
  return this;
}
