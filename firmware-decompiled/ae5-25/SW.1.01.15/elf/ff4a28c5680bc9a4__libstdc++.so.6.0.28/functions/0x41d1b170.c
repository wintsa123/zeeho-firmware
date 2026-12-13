// 功能：解引用 directory_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x41d1b170
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::directory_iterator::TEMPNAMEPLACEHOLDERVALUE() const */

int __thiscall std::filesystem::__cxx11::directory_iterator::operator*(directory_iterator *this)

{
  filesystem_error *pfVar1;
  allocator aaStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  if (*(int *)this != 0) {
    return *(int *)this + 0x20;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::__cxx11::string::string<std::allocator<char>>
            ((string *)local_28,"non-dereferenceable directory iterator",aaStack_34);
  uStack_2c = _V2::generic_category();
  local_30 = 0x16;
  filesystem_error::filesystem_error(pfVar1,(string *)local_28,0x16,uStack_2c);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
