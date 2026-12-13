// 功能：析构 CFmoto_Ride 对象。
// 名称：~CFmoto_Ride
// 地址：0x10f5b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CFmoto_Ride::~CFmoto_Ride() */

CFmoto_Ride * __thiscall CFmoto_Ride::~CFmoto_Ride(CFmoto_Ride *this)

{
  ~CFmoto_Ride(this);
  operator_delete(this,0x40);
  return this;
}
