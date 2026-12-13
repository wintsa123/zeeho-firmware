// 功能：功能未能确认；可见对 _V2::system_category、pop 的调用。
// 名称：pop
// 地址：0x41d1b960
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::recursive_directory_iterator::pop() */

void __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::pop(recursive_directory_iterator *this)

{
  filesystem_error *pfVar1;
  char *pcVar2;
  allocator aaStack_3c [4];
  int local_38;
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  local_38 = 0;
  local_34 = _V2::system_category();
  pop(this,(error_code *)&local_38);
  if (local_38 == 0) {
    return;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  if (*(int *)this == 0) {
    pcVar2 = "non-dereferenceable recursive directory iterator cannot pop";
  }
  else {
    pcVar2 = "recursive directory iterator cannot pop";
  }
  std::__cxx11::string::string<std::allocator<char>>((string *)local_30,pcVar2,aaStack_3c);
  filesystem_error::filesystem_error(pfVar1,(string *)local_30,local_38,local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
