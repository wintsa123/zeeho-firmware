// 功能：recursive_directory_iterator：执行递增操作。
// 名称：operator++
// 地址：0x41d2d634
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::recursive_directory_iterator::TEMPNAMEPLACEHOLDERVALUE() */

recursive_directory_iterator * __thiscall
std::filesystem::recursive_directory_iterator::operator++(recursive_directory_iterator *this)

{
  filesystem_error *pfVar1;
  allocator aaStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = _V2::system_category();
  increment(this,(error_code *)&local_20);
  if (local_20 == 0) {
    return this;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::string::string((string *)&local_24,"cannot increment recursive directory iterator",aaStack_2c
                     );
  filesystem_error::filesystem_error(pfVar1,(string *)&local_24,local_20,local_1c);
  if ((undefined1 *)(local_24 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41c9a05c((undefined1 *)(local_24 + -0xc),auStack_28);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
