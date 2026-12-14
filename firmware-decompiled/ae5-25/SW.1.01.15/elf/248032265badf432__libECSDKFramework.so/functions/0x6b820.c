// 功能：Json::Reader::getLocationLineAndColumn 的字符串重载，输出 "Line x, Column y"。
// 名称：getLocationLineAndColumn[abi:cxx11]
// 地址：0x6b820
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::getLocationLineAndColumn[abi:cxx11](char const*) const */

char * Json::Reader::getLocationLineAndColumn_abi_cxx11_(char *param_1)

{
  size_t __n;
  Reader *in_r1;
  char *in_r2;
  char *__dest;
  int local_58;
  int local_54;
  size_t local_50;
  char local_4c [56];

  getLocationLineAndColumn(in_r1,in_r2,&local_58,&local_54);
  __dest = param_1 + 8;
  snprintf(local_4c,0x33,"Line %d, Column %d",local_58,local_54);
  *(char **)param_1 = __dest;
  __n = strlen(local_4c);
  local_50 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      param_1[8] = local_4c[0];
      goto LAB_0006b866;
    }
    if (__n == 0) goto LAB_0006b866;
  }
  else {
    __dest = (char *)std::__cxx11::string::_M_create((uint *)param_1,(uint)&local_50);
    *(char **)param_1 = __dest;
    *(size_t *)(param_1 + 8) = local_50;
  }
  memcpy(__dest,local_4c,__n);
  __dest = *(char **)param_1;
LAB_0006b866:
  *(size_t *)(param_1 + 4) = local_50;
  __dest[local_50] = '\0';
  return param_1;
}
