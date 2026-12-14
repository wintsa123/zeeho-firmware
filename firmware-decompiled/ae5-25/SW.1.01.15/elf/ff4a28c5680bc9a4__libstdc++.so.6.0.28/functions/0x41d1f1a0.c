// 功能：实现 equivalent：构造异常对象并抛出异常；调用 std::filesystem::equivalent、_V2::system_category、__cxa_allocate_exception、FUN_41c9a030、__cxx11::filesystem_error::filesystem_error，使用字符串 "cannot check file equivalence"，根据条件分支处理，返回处理结果。
// 名称：equivalent
// 地址：0x41d1f1a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::equivalent(std::filesystem::__cxx11::path const&, std::filesystem::__cxx11::path
   const&) */

void std::filesystem::equivalent(path *param_1,path *param_2)

{
  filesystem_error *pfVar1;
  int local_40;
  undefined4 local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  local_40 = 0;
  local_3c = _V2::system_category();
  equivalent(param_1,param_2,(error_code *)&local_40);
  if (local_40 == 0) {
    return;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  FUN_41c9a030(local_38,"cannot check file equivalence");
  __cxx11::filesystem_error::filesystem_error(pfVar1,local_38,param_1,param_2,local_40,local_3c);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&__cxx11::filesystem_error::typeinfo,
              __cxx11::filesystem_error::~filesystem_error);
}
