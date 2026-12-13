// 功能：功能未能确认；可见对 std::__cxx11::string::c_str 的调用。
// 名称：IsAbsolutePath
// 地址：0xa3c2e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::IsAbsolutePath() const */

undefined4 testing::internal::FilePath::IsAbsolutePath(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined1 *)std::__cxx11::string::c_str();
  uVar2 = FUN_000a366c(*puVar1);
  return uVar2;
}
