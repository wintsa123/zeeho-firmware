// 功能：构造 ExitedWithCode 对象。
// 名称：ExitedWithCode
// 地址：0xa0650
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ExitedWithCode::ExitedWithCode(int) */

ExitedWithCode * __thiscall
testing::ExitedWithCode::ExitedWithCode(ExitedWithCode *this,int param_1)

{
  *(int *)this = param_1;
  return this;
}
