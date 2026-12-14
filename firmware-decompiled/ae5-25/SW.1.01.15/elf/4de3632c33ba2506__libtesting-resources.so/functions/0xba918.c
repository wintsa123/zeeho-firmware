// 功能：返回 TestPartResult 的文件名 C 字符串，文件名缺失时返回空指针。
// 名称：file_name
// 地址：0xba918
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::file_name() const */

undefined4 testing::TestPartResult::file_name(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    uVar2 = std::__cxx11::string::c_str();
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
