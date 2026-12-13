// 功能：析构 PhoneBookListModel 对象。
// 名称：~PhoneBookListModel
// 地址：0x181b0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::~PhoneBookListModel() */

PhoneBookListModel * __thiscall PhoneBookListModel::~PhoneBookListModel(PhoneBookListModel *this)

{
  ~PhoneBookListModel(this);
  operator_delete(this,0x2c);
  return this;
}
