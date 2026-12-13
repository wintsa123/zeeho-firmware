// 功能：功能未能确认；可见对 _V2::system_category、canonical 的调用。
// 名称：canonical
// 地址：0x41d33f24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::canonical(std::filesystem::path const&) */

filesystem * __thiscall std::filesystem::canonical(filesystem *this,path *param_1)

{
  filesystem_error *pfVar1;
  allocator aaStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;
  undefined4 local_24;

  local_28 = 0;
  local_24 = _V2::system_category();
  canonical(this,param_1,(error_code *)&local_28);
  if (local_28 == 0) {
    return this;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::string::string((string *)&local_2c,"cannot make canonical path",aaStack_34);
  filesystem_error::filesystem_error(pfVar1,(string *)&local_2c,param_1,local_28,local_24);
  if ((undefined1 *)(local_2c + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41d2d6e8((undefined1 *)(local_2c + -0xc),auStack_30);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
