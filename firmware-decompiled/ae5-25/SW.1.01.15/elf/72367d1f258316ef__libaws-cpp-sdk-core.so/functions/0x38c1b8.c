// 功能：按 3 字节一组计算 Base64 解码后最多需要的字节数（长度/4*3 加余数处理）。
// 名称：CalculateBase64DecodedLength
// 地址：0x38c1b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Base64::Base64::CalculateBase64DecodedLength(std::__cxx11::string const&) */

int Aws::Utils::Base64::Base64::CalculateBase64DecodedLength(string *param_1)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int local_c;

  uVar2 = std::__cxx11::string::length();
  if (uVar2 < 2) {
    local_c = 0;
  }
  else {
    local_c = 0;
    pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1);
    if ((*pcVar3 == '=') &&
       (pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1), *pcVar3 == '=')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      local_c = 2;
    }
    else {
      pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1);
      if (*pcVar3 == '=') {
        local_c = 1;
      }
    }
    local_c = (uVar2 * 3 >> 2) - local_c;
  }
  return local_c;
}
