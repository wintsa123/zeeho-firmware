// 功能：析构 Api_VeData 对象。
// 名称：~Api_VeData
// 地址：0x1fa88
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::~Api_VeData() */

Api_VeData * __thiscall Api_VeData::~Api_VeData(Api_VeData *this)

{
  ~Api_VeData(this);
  operator_delete(this,0x184);
  return this;
}
