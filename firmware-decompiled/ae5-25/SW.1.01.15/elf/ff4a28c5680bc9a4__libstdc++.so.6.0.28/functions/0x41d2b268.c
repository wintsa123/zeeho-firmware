// 功能：解引用 directory_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x41d2b268
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::directory_iterator::TEMPNAMEPLACEHOLDERVALUE() const */

int __thiscall std::filesystem::directory_iterator::operator*(directory_iterator *this)

{
  filesystem_error *pfVar1;
  allocator aaStack_24 [4];
  undefined1 auStack_20 [4];
  int local_1c [3];

  if (*(int *)this != 0) {
    return *(int *)this + 0xc;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::string::string((string *)local_1c,"non-dereferenceable directory iterator",aaStack_24);
  local_1c[2] = _V2::generic_category();
  local_1c[1] = 0x16;
  filesystem_error::filesystem_error(pfVar1,(string *)local_1c,0x16,local_1c[2]);
  if ((undefined1 *)(local_1c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41c9a05c((undefined1 *)(local_1c[0] + -0xc),auStack_20);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
