// 功能：StringUtils::URLDecode(const char*)：逐字符复制，'+' 转为空格，'%' 后跟两位十六进制时解码为对应字节，非法百分号序列按原样保留。
// 名称：URLDecode[abi:cxx11]
// 地址：0x34c4f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::URLDecode[abi:cxx11](char const*) */

StringUtils * __thiscall
Aws::Utils::StringUtils::URLDecode_abi_cxx11_(StringUtils *this,char *param_1)

{
  byte bVar1;
  char cVar2;
  byte *local_18;

  std::__cxx11::string::string((string *)this);
  local_18 = (byte *)param_1;
  do {
    if (*local_18 == 0) {
      return this;
    }
    cVar2 = (char)this;
    if (*local_18 == 0x25) {
      bVar1 = local_18[1];
      if ((((bVar1 < 0x30) || (0x39 < bVar1)) && ((bVar1 < 0x41 || (0x46 < bVar1)))) &&
         ((bVar1 < 0x61 || (0x66 < bVar1)))) {
        std::__cxx11::string::push_back(cVar2);
        if (bVar1 == 0) {
          return this;
        }
        std::__cxx11::string::push_back(cVar2);
        local_18 = local_18 + 1;
      }
      else {
        local_18 = local_18 + 2;
        bVar1 = *local_18;
        if (((bVar1 < 0x30) || (0x39 < bVar1)) &&
           (((bVar1 < 0x41 || (0x46 < bVar1)) && ((bVar1 < 0x61 || (0x66 < bVar1)))))) {
          std::__cxx11::string::push_back(cVar2);
          std::__cxx11::string::push_back(cVar2);
          if (bVar1 == 0) {
            return this;
          }
          std::__cxx11::string::push_back(cVar2);
        }
        else {
          std::__cxx11::string::push_back(cVar2);
        }
      }
    }
    else if (*local_18 == 0x2b) {
      std::__cxx11::string::push_back(cVar2);
    }
    else {
      std::__cxx11::string::push_back(cVar2);
    }
    local_18 = local_18 + 1;
  } while( true );
}
