// 功能：功能未能确认；可见对 getcwd、allocator 的调用。
// 名称：GetCurrentDir
// 地址：0xa368e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::GetCurrentDir() */

FilePath * __thiscall testing::internal::FilePath::GetCurrentDir(FilePath *this)

{
  char *pcVar1;
  char local_1034 [4100];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  char *local_14;

  local_1034[0] = '\0';
  local_1034[1] = '\0';
  local_1034[2] = '\0';
  local_1034[3] = '\0';
  memset(local_1034 + 4,0,0xffd);
  local_14 = getcwd(local_1034,0x1001);
  if (local_14 == (char *)0x0) {
    pcVar1 = "";
  }
  else {
    pcVar1 = local_1034;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,pcVar1,aaStack_18);
  FilePath(this,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  return this;
}
