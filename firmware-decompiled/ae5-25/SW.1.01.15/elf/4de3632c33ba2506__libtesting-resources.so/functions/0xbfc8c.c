// 功能：功能未能确认；可见对 String::FormatHexInt_abi_cxx11_、string 的调用。
// 名称：PrintCharAndCodeTo<signed_char>
// 地址：0xbfc8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::PrintCharAndCodeTo<signed char>(signed char, std::ostream*) */

void testing::internal::PrintCharAndCodeTo<signed_char>(char param_1,ostream *param_2)

{
  char *pcVar1;
  ostream *poVar2;
  String aSStack_2c [24];
  int local_14;

  pcVar1 = (char *)FUN_000a5150((int)param_1);
  poVar2 = std::operator<<(param_2,pcVar1);
  std::operator<<(poVar2,"\'");
  local_14 = FUN_000b8470((int)param_1,param_2);
  std::operator<<(param_2,"\'");
  if (param_1 != '\0') {
    poVar2 = std::operator<<(param_2," (");
    std::ostream::operator<<(poVar2,(int)param_1);
    if ((local_14 != 1) && ((param_1 < '\x01' || ('\t' < param_1)))) {
      poVar2 = std::operator<<(param_2,", 0x");
      String::FormatHexInt_abi_cxx11_(aSStack_2c,(int)param_1);
      std::operator<<(poVar2,(string *)aSStack_2c);
      std::__cxx11::string::~string((string *)aSStack_2c);
    }
    std::operator<<(param_2,")");
  }
  return;
}
