// 功能：将调用转交给 _nss_files_gethostbyname3_r，不传入参数。
// 名称：_nss_files_gethostbyname2_r
// 地址：0x12fd8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

void _nss_files_gethostbyname2_r(void)

{
  _nss_files_gethostbyname3_r();
  return;
}
