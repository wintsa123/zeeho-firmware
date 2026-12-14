// 功能：WideStringToUtf8：把宽字符串（长度 -1 时用 wcslen）转为 UTF-8，处理 UTF-16 代理对并跳过 NUL。
// 名称：WideStringToUtf8[abi:cxx11]
// 地址：0xa9f18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::WideStringToUtf8[abi:cxx11](wchar_t const*, int) */

internal * __thiscall
testing::internal::WideStringToUtf8_abi_cxx11_(internal *this,wchar_t *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  size_t local_104;
  stringstream asStack_f8 [8];
  ostream aoStack_f0 [200];
  internal aiStack_28 [24];
  wchar_t local_10;
  int local_c;

  local_104 = param_2;
  if (param_2 == -1) {
    local_104 = wcslen(param_1);
  }
  std::__cxx11::stringstream::stringstream(asStack_f8);
  for (local_c = 0; (local_c < (int)local_104 && (param_1[local_c] != L'\0')); local_c = local_c + 1
      ) {
    if ((local_c + 1 < (int)local_104) &&
       (iVar2 = IsUtf16SurrogatePair(param_1[local_c],param_1[local_c + 1]), iVar2 != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      local_10 = CreateCodePointFromUtf16SurrogatePair(param_1[local_c],param_1[local_c + 1]);
      local_c = local_c + 1;
    }
    else {
      local_10 = param_1[local_c];
    }
    CodePointToUtf8_abi_cxx11_(aiStack_28,local_10);
    std::operator<<(aoStack_f0,(string *)aiStack_28);
    std::__cxx11::string::~string((string *)aiStack_28);
  }
  StringStreamToString((stringstream *)this);
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  return this;
}
