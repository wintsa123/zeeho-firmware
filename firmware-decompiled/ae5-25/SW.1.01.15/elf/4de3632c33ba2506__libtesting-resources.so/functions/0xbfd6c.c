// 功能：把 wchar_t 以转义字符加单引号形式输出到 ostream，非空值时附十进制码与（必要时）十六进制码。
// 名称：PrintCharAndCodeTo<wchar_t>
// 地址：0xbfd6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::PrintCharAndCodeTo<wchar_t>(wchar_t, std::ostream*) */

void testing::internal::PrintCharAndCodeTo<wchar_t>(wchar_t param_1,ostream *param_2)

{
  char *pcVar1;
  ostream *poVar2;
  String aSStack_2c [24];
  int local_14;

  pcVar1 = (char *)FUN_000a51cc(param_1);
  poVar2 = std::operator<<(param_2,pcVar1);
  std::operator<<(poVar2,"\'");
  local_14 = FUN_000b8698(param_1,param_2);
  std::operator<<(param_2,"\'");
  if (param_1 != L'\0') {
    poVar2 = std::operator<<(param_2," (");
    std::ostream::operator<<(poVar2,param_1);
    if ((local_14 != 1) && ((param_1 == L'\0' || (9 < (uint)param_1)))) {
      poVar2 = std::operator<<(param_2,", 0x");
      String::FormatHexInt_abi_cxx11_(aSStack_2c,param_1);
      std::operator<<(poVar2,(string *)aSStack_2c);
      std::__cxx11::string::~string((string *)aSStack_2c);
    }
    std::operator<<(param_2,")");
  }
  return;
}
