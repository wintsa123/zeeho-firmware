// 功能：析构 StatusDataInfo 对象。
// 名称：~StatusDataInfo
// 地址：0x1830bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::~StatusDataInfo() */

StatusDataInfo * __thiscall StatusDataInfo::~StatusDataInfo(StatusDataInfo *this)

{
  ~StatusDataInfo(this);
  operator_delete(this,0xbc);
  return this;
}
