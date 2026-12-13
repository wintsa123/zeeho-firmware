// 功能：构造 AssertHelperData 对象。
// 名称：AssertHelperData
// 地址：0xbb4fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::AssertHelper::AssertHelperData::AssertHelperData(testing::TestPartResult::Type,
   char const*, int, char const*) */

AssertHelperData * __thiscall
testing::internal::AssertHelper::AssertHelperData::AssertHelperData
          (AssertHelperData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          char *param_5)

{
  allocator aaStack_14 [8];

  *(undefined4 *)this = param_2;
  *(undefined4 *)(this + 4) = param_3;
  *(undefined4 *)(this + 8) = param_4;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0xc),param_5,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
