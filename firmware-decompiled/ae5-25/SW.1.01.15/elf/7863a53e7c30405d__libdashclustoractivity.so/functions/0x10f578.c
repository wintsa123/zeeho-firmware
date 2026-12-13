// 功能：析构 CFmoto_Ride 对象。
// 名称：~CFmoto_Ride
// 地址：0x10f578
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CFmoto_Ride::~CFmoto_Ride() */

CFmoto_Ride * __thiscall CFmoto_Ride::~CFmoto_Ride(CFmoto_Ride *this)

{
  *(undefined ***)this = &PTR_metaObject_0212a7e8;
  *(undefined **)(this + 8) = &DAT_0212a8b8;
  QFont::~QFont((QFont *)(this + 0x38));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
