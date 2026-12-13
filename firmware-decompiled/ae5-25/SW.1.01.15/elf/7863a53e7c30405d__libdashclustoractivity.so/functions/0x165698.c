// 功能：析构 CommonMessageBox 对象。
// 名称：~CommonMessageBox
// 地址：0x165698
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::~CommonMessageBox() */

CommonMessageBox * __thiscall CommonMessageBox::~CommonMessageBox(CommonMessageBox *this)

{
  ~CommonMessageBox(this);
  operator_delete(this,0xd4);
  return this;
}
