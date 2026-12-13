// 功能：功能未能确认；可见对 _V2::system_category、permissions 的调用。
// 名称：permissions
// 地址：0x41d1ee10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::permissions(std::filesystem::__cxx11::path const&, std::filesystem::perms,
   std::filesystem::perm_options) */

void std::filesystem::permissions(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  filesystem_error *pfVar1;
  int local_38;
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  local_38 = 0;
  local_34 = _V2::system_category();
  permissions(param_1,param_2,param_3,&local_38);
  if (local_38 == 0) {
    return;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  FUN_41c9a030(local_30,"cannot set permissions");
  __cxx11::filesystem_error::filesystem_error(pfVar1,local_30,param_1,local_38,local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&__cxx11::filesystem_error::typeinfo,
              __cxx11::filesystem_error::~filesystem_error);
}
