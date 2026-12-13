// 功能：功能未能确认；可见对 getLocationLineAndColumn、snprintf 的调用。
// 名称：getLocationLineAndColumn[abi:cxx11]
// 地址：0x172f48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::getLocationLineAndColumn[abi:cxx11](char const*) const */

char * Json::OurReader::getLocationLineAndColumn_abi_cxx11_(char *param_1)

{
  size_t sVar1;
  OurReader *in_r1;
  char *in_r2;
  int local_4c;
  int local_48;
  char acStack_44 [52];

  getLocationLineAndColumn(in_r1,in_r2,&local_4c,&local_48);
  snprintf(acStack_44,0x33,"Line %d, Column %d",local_4c,local_48);
  *(char **)param_1 = param_1 + 8;
  sVar1 = strlen(acStack_44);
  FUN_001722a0(param_1,acStack_44,acStack_44 + sVar1);
  return param_1;
}
