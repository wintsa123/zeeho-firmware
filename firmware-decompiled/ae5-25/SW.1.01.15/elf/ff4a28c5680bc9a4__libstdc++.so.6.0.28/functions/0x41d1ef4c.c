// 功能：实现 last_write_time：构造异常对象并抛出异常；调用 std::filesystem::last_write_time、_V2::system_category、__cxa_allocate_exception、FUN_41c9a030、__cxx11::filesystem_error::filesystem_error，使用字符串 "cannot get file time"，根据条件分支处理，返回处理结果。
// 名称：last_write_time
// 地址：0x41d1ef4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::last_write_time(std::filesystem::__cxx11::path const&) */

filesystem * __thiscall std::filesystem::last_write_time(filesystem *this,path *param_1)

{
  filesystem_error *pfVar1;
  int local_38;
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  local_38 = 0;
  local_34 = _V2::system_category();
  last_write_time(this,param_1,(error_code *)&local_38);
  if (local_38 == 0) {
    return this;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  FUN_41c9a030(local_30,"cannot get file time");
  __cxx11::filesystem_error::filesystem_error(pfVar1,local_30,param_1,local_38,local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&__cxx11::filesystem_error::typeinfo,
              __cxx11::filesystem_error::~filesystem_error);
}
