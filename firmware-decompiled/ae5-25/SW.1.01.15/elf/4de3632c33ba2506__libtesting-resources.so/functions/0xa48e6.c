// 功能：功能未能确认；可见对 GetFileSize、operator_new__ 的调用。
// 名称：ReadEntireFile[abi:cxx11]
// 地址：0xa48e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ReadEntireFile[abi:cxx11](_IO_FILE*) */

internal * __thiscall testing::internal::ReadEntireFile_abi_cxx11_(internal *this,_IO_FILE *param_1)

{
  allocator aaStack_1c [4];
  size_t local_18;
  char *local_14;
  uint local_10;
  uint local_c;

  local_10 = GetFileSize(param_1);
  local_14 = operator_new__(local_10);
  local_18 = 0;
  local_c = 0;
  fseek(param_1,0,0);
  do {
    local_18 = fread(local_14 + local_c,1,local_10 - local_c,param_1);
    local_c = local_18 + local_c;
    if (local_18 == 0) break;
  } while (local_c < local_10);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,local_14,local_c,aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  if (local_14 != (char *)0x0) {
    operator_delete__(local_14);
  }
  return this;
}
