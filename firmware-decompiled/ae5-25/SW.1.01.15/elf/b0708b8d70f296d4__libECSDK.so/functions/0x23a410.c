// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 std::ios::init、ios_base::_M_init、_M_cache_locale，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x23a410
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios::init(std::streambuf*) */

void __thiscall std::ios::init(ios *this,streambuf *param_1)

{
  ios_base::_M_init((ios_base *)this);
  _M_cache_locale(this,(locale *)(this + 0x6c));
  *(streambuf **)(this + 0x78) = param_1;
  this[0x74] = (ios)0x0;
  *(uint *)(this + 0x14) = (uint)(param_1 == (streambuf *)0x0);
  this[0x75] = (ios)0x0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
