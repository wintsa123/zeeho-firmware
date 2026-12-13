// 功能：析构 out_of_range 对象。
// 名称：~out_of_range
// 地址：0x28a2fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ~out_of_range() */

void __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
  ~out_of_range(this);
  delete(this);
  return;
}
