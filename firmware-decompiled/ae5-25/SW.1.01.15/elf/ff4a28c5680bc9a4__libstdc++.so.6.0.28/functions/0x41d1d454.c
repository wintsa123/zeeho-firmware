// 功能：filesystem：复制 file。
// 名称：copy_file
// 地址：0x41d1d454
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::copy_file(std::filesystem::__cxx11::path const&, std::filesystem::__cxx11::path
   const&, std::filesystem::copy_options, std::error_code&) */

void std::filesystem::copy_file
               (undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_14;

  local_14 = CONCAT31(local_14._1_3_,(char)param_3) & 0xffffff01;
  uVar1 = local_14;
  local_14._3_1_ = SUB41(uVar1,3);
  local_14._0_3_ =
       CONCAT12((char)((param_3 & 3) >> 1),CONCAT11((char)((param_3 & 7) >> 2),(undefined1)local_14)
               );
  do_copy_file(*param_1,*param_2,local_14,0,0,param_4);
  return;
}
