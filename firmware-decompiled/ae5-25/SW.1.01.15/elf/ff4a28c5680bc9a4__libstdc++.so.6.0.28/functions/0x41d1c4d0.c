// 功能：recursive_directory_iterator：执行递增操作。
// 名称：operator++
// 地址：0x41d1c4d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::recursive_directory_iterator::TEMPNAMEPLACEHOLDERVALUE() */

recursive_directory_iterator * __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::operator++
          (recursive_directory_iterator *this)

{
  filesystem_error *pfVar1;
  allocator aaStack_3c [4];
  int local_38;
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  local_38 = 0;
  local_34 = _V2::system_category();
  increment(this,(error_code *)&local_38);
  if (local_38 == 0) {
    return this;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::__cxx11::string::string<std::allocator<char>>
            ((string *)local_30,"cannot increment recursive directory iterator",aaStack_3c);
  filesystem_error::filesystem_error(pfVar1,(string *)local_30,local_38,local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
