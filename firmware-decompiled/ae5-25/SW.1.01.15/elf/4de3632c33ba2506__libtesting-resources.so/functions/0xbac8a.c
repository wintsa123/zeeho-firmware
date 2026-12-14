// 功能：通过虚析构槽删除当前 Test 对象自身。
// 名称：DeleteSelf_
// 地址：0xbac8a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::DeleteSelf_() */

void __thiscall testing::Test::DeleteSelf_(Test *this)

{
  if (this != (Test *)0x0) {
    (**(code **)(*(int *)this + 4))(this);
  }
  return;
}
