// 功能：将调用转交给 _nss_files_gethostbyname3_r。
// 名称：_nss_files_gethostbyname_r
// 地址：0x12fb4
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

void _nss_files_gethostbyname_r
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  _nss_files_gethostbyname3_r(param_1,2,param_2,param_3,param_4,param_5,param_6,0,0);
  return;
}
