// 功能：filesystem：创建 directory。
// 名称：create_directory
// 地址：0x41d2f0c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::create_directory(std::filesystem::path const&, std::filesystem::path const&) */

void std::filesystem::create_directory(path *param_1,path *param_2)

{
  filesystem_error *pfVar1;
  allocator aaStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = _V2::system_category();
  create_directory(param_1,param_2,(error_code *)&local_20);
  if (local_20 == 0) {
    return;
  }
  pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::string::string((string *)&local_24,"cannot create directory",aaStack_2c);
  filesystem_error::filesystem_error(pfVar1,(string *)&local_24,param_1,local_20,local_1c);
  if ((undefined1 *)(local_24 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41d2d6e8((undefined1 *)(local_24 + -0xc),auStack_28);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar1,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
