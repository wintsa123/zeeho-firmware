// 功能：析构 TestReflect 对象。
// 名称：~TestReflect
// 地址：0x180750
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TestReflect::~TestReflect() */

TestReflect * __thiscall TestReflect::~TestReflect(TestReflect *this)

{
  ~TestReflect(this);
  operator_delete(this,0x1c);
  return this;
}
